'use strict';

var assert = require('assert');
var path = require('path');
var test = require('./support/Cpp2js').test;
var readHeader = require('./support/Cpp2js').support.readHeader;

// The members of each interface in IE11, the baseline of <dom> (D-146), and those newer browsers added, declared
// with --target es6 (D-147). Members of a base class are listed there.
var BASELINE = {
  'webapi/core': {
    EventTarget: 'addEventListener removeEventListener dispatchEvent',
    Event: 'type target currentTarget eventPhase bubbles cancelable defaultPrevented isTrusted timeStamp preventDefault stopPropagation stopImmediatePropagation initEvent clientX clientY button keyCode key shiftKey ctrlKey altKey',
    UIEvent: 'view detail initUIEvent',
    MouseEvent: 'screenX screenY pageX pageY offsetX offsetY x y buttons which metaKey relatedTarget getModifierState initMouseEvent',
    KeyboardEvent: 'charCode which location char locale repeat metaKey getModifierState',
    WheelEvent: 'deltaX deltaY deltaZ deltaMode',
    PointerEvent: 'pointerId tiltX tiltY width height pressure pointerType isPrimary',
    FocusEvent: 'relatedTarget',
    CompositionEvent: 'data',
    DataTransfer: 'dropEffect effectAllowed types files getData setData clearData',
    DragEvent: 'dataTransfer',
    ClipboardEvent: 'clipboardData',
    CustomEvent: 'detail initCustomEvent',
    MessageEvent: 'data source origin',
    ProgressEvent: 'lengthComputable loaded total',
    ErrorEvent: 'message filename lineno colno error',
    PopStateEvent: 'state',
    StorageEvent: 'oldValue newValue url storageArea',
    PageTransitionEvent: 'persisted',
    BeforeUnloadEvent: 'returnValue',
    CloseEvent: 'code reason wasClean',
    AnimationEvent: 'animationName elapsedTime',
    TransitionEvent: 'propertyName elapsedTime',
    Node: 'nodeType nodeName localName namespaceURI prefix nodeValue textContent parentNode firstChild lastChild previousSibling nextSibling parentElement childNodes ownerDocument appendChild insertBefore removeChild replaceChild cloneNode hasChildNodes hasAttributes normalize contains compareDocumentPosition isEqualNode isSameNode isSupported lookupPrefix lookupNamespaceURI isDefaultNamespace',
    CharacterData: 'data length substringData appendData insertData deleteData replaceData',
    Text: 'wholeText splitText replaceWholeText',
    ProcessingInstruction: 'target',
    Attr: 'name value specified ownerElement',
    NamedNodeMap: 'length item getNamedItem setNamedItem removeNamedItem getNamedItemNS setNamedItemNS removeNamedItemNS',
    DOMTokenList: 'length item contains add remove toggle toString',
    ClientRect: 'top right bottom left width height',
    Element: 'tagName id className innerHTML outerHTML clientTop clientLeft clientWidth clientHeight offsetWidth offsetHeight scrollWidth scrollHeight childElementCount scrollTop scrollLeft attributes classList children firstElementChild lastElementChild previousElementSibling nextElementSibling style getAttribute setAttribute removeAttribute hasAttribute getAttributeNS setAttributeNS removeAttributeNS hasAttributeNS getAttributeNode setAttributeNode removeAttributeNode getAttributeNodeNS setAttributeNodeNS querySelector querySelectorAll getElementsByTagName getElementsByTagNameNS getElementsByClassName getBoundingClientRect getClientRects scrollIntoView insertAdjacentHTML insertAdjacentElement insertAdjacentText setPointerCapture releasePointerCapture focus blur click value checked disabled',
    HTMLElement: 'title lang dir accessKey contentEditable innerText outerText tabIndex draggable hidden spellcheck isContentEditable offsetTop offsetLeft offsetParent dataset onclick ondblclick onmousedown onmouseup onmousemove onmouseover onmouseout onmouseenter onmouseleave oncontextmenu onwheel onkeydown onkeyup onkeypress onfocus onblur onchange oninput onsubmit onreset onselect onload onerror onscroll ondrag ondragstart ondragend ondragenter ondragleave ondragover ondrop oncopy oncut onpaste onpointerdown onpointerup onpointermove onpointerover onpointerout onpointerenter onpointerleave onpointercancel',
    DocumentType: 'name publicId systemId',
    DocumentFragment: 'querySelector querySelectorAll',
    DOMImplementation: 'createDocument createDocumentType createHTMLDocument hasFeature',
    Document: 'doctype documentElement head activeElement body title cookie domain designMode dir URL documentURI referrer readyState characterSet charset compatMode lastModified visibilityState hidden defaultView location implementation forms images links anchors scripts embeds plugins styleSheets createElement createElementNS createTextNode createComment createCDATASection createProcessingInstruction createDocumentFragment createAttribute createAttributeNS createEvent createRange createTreeWalker createNodeIterator getElementById getElementsByName getElementsByTagName getElementsByTagNameNS getElementsByClassName querySelector querySelectorAll importNode adoptNode elementFromPoint hasFocus getSelection open close write writeln execCommand queryCommandEnabled queryCommandIndeterm queryCommandState queryCommandSupported queryCommandValue onreadystatechange onvisibilitychange onclick ondblclick onmousedown onmouseup onmousemove onkeydown onkeyup onkeypress',
    Range: 'startContainer endContainer commonAncestorContainer startOffset endOffset collapsed setStart setEnd setStartBefore setStartAfter setEndBefore setEndAfter collapse selectNode selectNodeContents compareBoundaryPoints deleteContents extractContents cloneContents insertNode surroundContents cloneRange detach toString getBoundingClientRect getClientRects createContextualFragment',
    Selection: 'anchorNode focusNode anchorOffset focusOffset rangeCount isCollapsed type getRangeAt addRange removeRange removeAllRanges collapse collapseToStart collapseToEnd selectAllChildren deleteFromDocument containsNode toString',
    TreeWalker: 'root whatToShow currentNode parentNode firstChild lastChild previousSibling nextSibling previousNode nextNode',
    NodeIterator: 'root whatToShow nextNode previousNode detach',
    MutationRecord: 'type attributeName attributeNamespace oldValue target previousSibling nextSibling addedNodes removedNodes',
    MutationObserver: 'observe disconnect takeRecords',
    DOMParser: 'parseFromString',
    XMLSerializer: 'serializeToString'
  },
  'webapi/html': {
    ValidityState: 'valueMissing typeMismatch patternMismatch tooLong rangeUnderflow rangeOverflow stepMismatch badInput customError valid',
    HTMLAnchorElement: 'href target rel rev charset coords hreflang name shape type text hash host hostname pathname port protocol search toString',
    HTMLAreaElement: 'alt coords shape href target hash host hostname pathname port protocol search noHref toString',
    HTMLBaseElement: 'href target',
    HTMLBodyElement: 'text link vLink aLink bgColor background onbeforeunload onhashchange onmessage onoffline ononline onpagehide onpageshow onpopstate onresize onstorage onunload',
    HTMLBRElement: 'clear',
    HTMLButtonElement: 'name type value formAction formEnctype formMethod formTarget autofocus disabled formNoValidate form validity validationMessage willValidate checkValidity setCustomValidity',
    HTMLDataListElement: 'options',
    HTMLDListElement: 'compact',
    HTMLDivElement: 'align',
    HTMLEmbedElement: 'src type width height name',
    HTMLFieldSetElement: 'name disabled type validationMessage form elements validity willValidate checkValidity setCustomValidity',
    HTMLFormElement: 'acceptCharset action autocomplete encoding enctype method name target noValidate length elements submit reset checkValidity',
    HTMLHeadElement: '',
    HTMLHeadingElement: 'align',
    HTMLHRElement: 'align color width size noShade',
    HTMLHtmlElement: 'version',
    HTMLIFrameElement: 'src name width height frameBorder scrolling marginWidth marginHeight align longDesc allowFullscreen sandbox contentDocument contentWindow',
    HTMLImageElement: 'src alt crossOrigin useMap longDesc name align border width height hspace vspace isMap naturalWidth naturalHeight complete',
    HTMLInputElement: 'accept align alt autocomplete defaultValue formAction formEnctype formMethod formTarget max min name pattern placeholder src step type useMap value autofocus checked defaultChecked disabled formNoValidate indeterminate multiple readOnly required height width maxLength size selectionStart selectionEnd valueAsNumber valueAsDate files list form validity validationMessage willValidate select setSelectionRange checkValidity setCustomValidity stepUp stepDown',
    HTMLLabelElement: 'htmlFor form',
    HTMLLegendElement: 'align form',
    HTMLLIElement: 'value type',
    HTMLLinkElement: 'href rel rev type media charset hreflang target disabled sheet',
    HTMLMapElement: 'name areas',
    HTMLMenuElement: 'compact',
    HTMLMetaElement: 'content httpEquiv name scheme',
    HTMLModElement: 'cite dateTime',
    HTMLObjectElement: 'data type name useMap width height align archive code codeBase codeType standby border declare contentDocument form validity validationMessage willValidate checkValidity setCustomValidity',
    HTMLOListElement: 'start type compact',
    HTMLOptGroupElement: 'disabled label',
    HTMLOptionElement: 'defaultSelected disabled selected label text value index form',
    HTMLParagraphElement: 'align',
    HTMLParamElement: 'name value type valueType',
    HTMLPreElement: 'width',
    HTMLProgressElement: 'value max position',
    HTMLQuoteElement: 'cite',
    HTMLScriptElement: 'src type charset text crossOrigin htmlFor event async defer',
    HTMLSelectElement: 'autofocus disabled multiple required length selectedIndex size name value type validationMessage form options validity willValidate add remove item namedItem checkValidity setCustomValidity',
    HTMLSourceElement: 'src type media',
    HTMLSpanElement: '',
    HTMLStyleElement: 'media type disabled sheet',
    HTMLTableCaptionElement: 'align',
    HTMLTableCellElement: 'colSpan rowSpan headers abbr axis align vAlign bgColor width height noWrap cellIndex',
    HTMLTableColElement: 'span width align vAlign',
    HTMLTableElement: 'caption tHead tFoot rows tBodies align bgColor border cellPadding cellSpacing frame rules summary width createCaption deleteCaption createTHead deleteTHead createTFoot deleteTFoot createTBody insertRow deleteRow',
    HTMLTableRowElement: 'rowIndex sectionRowIndex cells align vAlign bgColor insertCell deleteCell',
    HTMLTableSectionElement: 'rows align vAlign insertRow deleteRow',
    HTMLTextAreaElement: 'defaultValue name placeholder value wrap autofocus disabled readOnly required cols rows maxLength selectionStart selectionEnd type validationMessage textLength form validity willValidate select setSelectionRange checkValidity setCustomValidity',
    HTMLTitleElement: 'text',
    HTMLTrackElement: 'kind src srclang label default readyState track',
    HTMLUListElement: 'type compact',
    HTMLUnknownElement: ''
  },
  'webapi/window': {
    Storage: 'length key getItem setItem removeItem clear',
    Location: 'href protocol host hostname port pathname search hash origin assign replace reload toString',
    History: 'length state back forward go pushState replaceState',
    Screen: 'width height availWidth availHeight colorDepth pixelDepth',
    GeolocationCoordinates: 'latitude longitude accuracy altitude altitudeAccuracy heading speed',
    GeolocationPosition: 'coords timestamp',
    GeolocationPositionError: 'code message',
    Geolocation: 'getCurrentPosition watchPosition clearWatch',
    Navigator: 'userAgent appName appVersion appCodeName platform product vendor language onLine cookieEnabled maxTouchPoints geolocation plugins mimeTypes javaEnabled',
    PerformanceEntry: 'name entryType startTime duration',
    PerformanceTiming: 'navigationStart unloadEventStart unloadEventEnd redirectStart redirectEnd fetchStart domainLookupStart domainLookupEnd connectStart connectEnd secureConnectionStart requestStart responseStart responseEnd domLoading domInteractive domContentLoadedEventStart domContentLoadedEventEnd domComplete loadEventStart loadEventEnd',
    PerformanceNavigation: 'type redirectCount',
    Performance: 'timing navigation now mark measure getEntries getEntriesByName getEntriesByType clearMarks clearMeasures clearResourceTimings',
    MediaQueryList: 'media matches addListener removeListener',
    Console: 'dir dirxml clear count group groupCollapsed groupEnd time timeEnd profile profileEnd',
    Window: 'indexedDB document location history navigator screen performance console localStorage sessionStorage window self frames parent top opener frameElement length innerWidth innerHeight outerWidth outerHeight screenX screenY screenLeft screenTop pageXOffset pageYOffset devicePixelRatio closed name status alert confirm prompt print open close focus blur postMessage scroll scrollTo scrollBy moveTo moveBy resizeTo resizeBy setTimeout clearTimeout setInterval clearInterval requestAnimationFrame cancelAnimationFrame getComputedStyle matchMedia getSelection atob btoa onload onunload onbeforeunload onresize onscroll onhashchange onpopstate onmessage onstorage ononline onoffline onerror onfocus onblur onpagehide onpageshow ondevicemotion ondeviceorientation onclick onkeydown onkeyup onmousemove onmousedown onmouseup'
  },
  'webapi/css': {
    CSSStyleDeclaration: 'alignContent alignItems alignSelf animation animationDelay animationDirection animationDuration animationFillMode animationIterationCount animationName animationPlayState animationTimingFunction backfaceVisibility background backgroundAttachment backgroundClip backgroundColor backgroundImage backgroundOrigin backgroundPosition backgroundRepeat backgroundSize border borderBottom borderBottomColor borderBottomLeftRadius borderBottomRightRadius borderBottomStyle borderBottomWidth borderCollapse borderColor borderImage borderImageOutset borderImageRepeat borderImageSlice borderImageSource borderImageWidth borderLeft borderLeftColor borderLeftStyle borderLeftWidth borderRadius borderRight borderRightColor borderRightStyle borderRightWidth borderSpacing borderStyle borderTop borderTopColor borderTopLeftRadius borderTopRightRadius borderTopStyle borderTopWidth borderWidth bottom boxShadow boxSizing breakAfter breakBefore breakInside captionSide clear clip clipPath clipRule color columnCount columnFill columnGap columnRule columnRuleColor columnRuleStyle columnRuleWidth columns columnSpan columnWidth content counterIncrement counterReset cssFloat cssText cursor direction display dominantBaseline emptyCells enableBackground fill fillOpacity fillRule filter flex flexBasis flexDirection flexFlow flexGrow flexShrink flexWrap floodColor floodOpacity font fontFamily fontFeatureSettings fontSize fontSizeAdjust fontStretch fontStyle fontVariant fontWeight glyphOrientationHorizontal glyphOrientationVertical height justifyContent left letterSpacing lightingColor lineHeight listStyle listStyleImage listStylePosition listStyleType margin marginBottom marginLeft marginRight marginTop marker markerEnd markerMid markerStart mask maxHeight maxWidth minHeight minWidth opacity order orphans outline outlineColor outlineStyle outlineWidth overflow overflowX overflowY padding paddingBottom paddingLeft paddingRight paddingTop pageBreakAfter pageBreakBefore pageBreakInside perspective perspectiveOrigin pointerEvents position quotes right rubyAlign rubyOverhang rubyPosition stopColor stopOpacity stroke strokeDasharray strokeDashoffset strokeLinecap strokeLinejoin strokeMiterlimit strokeOpacity strokeWidth tableLayout textAlign textAlignLast textAnchor textDecoration textIndent textJustify textOverflow textShadow textTransform textUnderlinePosition top touchAction transform transformOrigin transformStyle transition transitionDelay transitionDuration transitionProperty transitionTimingFunction unicodeBidi verticalAlign visibility whiteSpace widows width wordBreak wordSpacing wordWrap writingMode zIndex zoom length parentRule item getPropertyValue getPropertyPriority setProperty removeProperty',
    MediaList: 'mediaText length item appendMedium deleteMedium',
    StyleSheet: 'type href title ownerNode parentStyleSheet media disabled',
    CSSStyleSheet: 'cssRules ownerRule insertRule deleteRule addRule removeRule',
    CSSRule: 'cssText type parentRule parentStyleSheet',
    CSSStyleRule: 'selectorText style',
    CSSImportRule: 'href media styleSheet',
    CSSMediaRule: 'media cssRules insertRule deleteRule',
    CSSFontFaceRule: 'style',
    CSSPageRule: 'selectorText style',
    CSSKeyframesRule: 'name cssRules appendRule deleteRule findRule',
    CSSKeyframeRule: 'keyText style',
    CSSNamespaceRule: 'namespaceURI prefix'
  },
  'webapi/graphics': {
    CanvasGradient: 'addColorStop',
    CanvasPattern: '',
    TextMetrics: 'width',
    ImageData: 'width height data',
    CanvasRenderingContext2D: 'canvas fillStyle strokeStyle globalAlpha lineWidth miterLimit lineDashOffset shadowOffsetX shadowOffsetY shadowBlur globalCompositeOperation lineCap lineJoin shadowColor font textAlign textBaseline save restore scale rotate translate transform setTransform createLinearGradient createRadialGradient createPattern setLineDash getLineDash clearRect fillRect strokeRect beginPath closePath moveTo lineTo quadraticCurveTo bezierCurveTo arcTo rect arc fill stroke clip isPointInPath drawFocusIfNeeded fillText strokeText measureText drawImage createImageData getImageData putImageData',
    HTMLCanvasElement: 'width height getContext toDataURL toBlob',
    MediaError: 'code',
    TimeRanges: 'length start end',
    TextTrackCue: 'id text startTime endTime pauseOnExit track onenter onexit',
    TextTrack: 'kind label language mode readyState cues activeCues addCue removeCue oncuechange',
    AudioTrack: 'id kind label language enabled',
    VideoTrack: 'id kind label language selected',
    HTMLMediaElement: 'src crossOrigin preload currentSrc networkState readyState seeking paused ended duration currentTime defaultPlaybackRate playbackRate volume autoplay loop controls muted defaultMuted buffered played seekable error audioTracks videoTracks textTracks load canPlayType play pause addTextTrack onplay onpause onplaying onended ontimeupdate onvolumechange oncanplay oncanplaythrough onloadeddata onloadedmetadata onloadstart onprogress onseeking onseeked onstalled onsuspend onwaiting ondurationchange onratechange onemptied onabort',
    HTMLAudioElement: '',
    HTMLVideoElement: 'width height videoWidth videoHeight poster'
  },
  'webapi/io': {
    Blob: 'size type slice',
    File: 'name lastModified lastModifiedDate',
    FileReader: 'readyState result error readAsText readAsDataURL readAsArrayBuffer readAsBinaryString abort onloadstart onprogress onload onabort onerror onloadend',
    FormData: 'append',
    XMLHttpRequestUpload: 'onloadstart onprogress onabort onerror onload ontimeout onloadend',
    XMLHttpRequest: 'readyState status statusText responseText responseXML response responseType timeout withCredentials upload open send setRequestHeader getResponseHeader getAllResponseHeaders overrideMimeType abort onreadystatechange onload onerror onabort ontimeout onloadstart onloadend onprogress',
    WebSocket: 'url protocol extensions readyState bufferedAmount binaryType send close onopen onmessage onerror onclose',
    MessagePort: 'postMessage start close onmessage',
    MessageChannel: 'port1 port2',
    Worker: 'postMessage terminate onmessage onerror',
    DedicatedWorkerGlobalScope: 'postMessage close importScripts onmessage onerror',
    IDBRequest: 'result error source transaction readyState onsuccess onerror',
    IDBOpenDBRequest: 'onupgradeneeded onblocked',
    IDBVersionChangeEvent: 'oldVersion newVersion',
    IDBFactory: 'open deleteDatabase cmp',
    IDBDatabase: 'name version objectStoreNames createObjectStore deleteObjectStore transaction close onabort onerror onversionchange',
    IDBTransaction: 'mode db error objectStore abort oncomplete onerror onabort',
    IDBObjectStore: 'name keyPath indexNames transaction autoIncrement add put delete get clear count openCursor createIndex index deleteIndex',
    IDBIndex: 'name keyPath unique multiEntry objectStore get getKey count openCursor openKeyCursor',
    IDBCursor: 'source key primaryKey direction advance continue update delete',
    IDBCursorWithValue: 'value',
    IDBKeyRange: 'lower upper lowerOpen upperOpen'
  },
  'webapi/svg': {
    SVGPoint: 'x y matrixTransform',
    SVGRect: 'x y width height',
    SVGMatrix: 'a b c d e f multiply inverse translate scale scaleNonUniform rotate rotateFromVector flipX flipY skewX skewY',
    SVGLength: 'unitType value valueInSpecifiedUnits valueAsString newValueSpecifiedUnits convertToSpecifiedUnits',
    SVGAngle: 'unitType value valueInSpecifiedUnits valueAsString newValueSpecifiedUnits convertToSpecifiedUnits',
    SVGNumber: 'value',
    SVGPreserveAspectRatio: 'align meetOrSlice',
    SVGTransform: 'type matrix angle setMatrix setTranslate setScale setRotate setSkewX setSkewY',
    SVGPointList: 'numberOfItems clear initialize getItem insertItemBefore replaceItem removeItem appendItem',
    SVGLengthList: 'numberOfItems clear initialize getItem insertItemBefore replaceItem removeItem appendItem',
    SVGNumberList: 'numberOfItems clear initialize getItem insertItemBefore replaceItem removeItem appendItem',
    SVGTransformList: 'numberOfItems clear initialize getItem insertItemBefore replaceItem removeItem appendItem createSVGTransformFromMatrix consolidate',
    SVGStringList: 'numberOfItems clear initialize getItem insertItemBefore replaceItem removeItem appendItem',
    SVGAnimatedBoolean: 'baseVal animVal',
    SVGAnimatedInteger: 'baseVal animVal',
    SVGAnimatedNumber: 'baseVal animVal',
    SVGAnimatedEnumeration: 'baseVal animVal',
    SVGAnimatedString: 'baseVal animVal',
    SVGAnimatedLength: 'baseVal animVal',
    SVGAnimatedLengthList: 'baseVal animVal',
    SVGAnimatedNumberList: 'baseVal animVal',
    SVGAnimatedAngle: 'baseVal animVal',
    SVGAnimatedRect: 'baseVal animVal',
    SVGAnimatedTransformList: 'baseVal animVal',
    SVGAnimatedPreserveAspectRatio: 'baseVal animVal',
    SVGElement: 'xmlbase className ownerSVGElement viewportElement onclick ondblclick onmousedown onmouseup onmousemove onmouseover onmouseout onfocus onblur onload',
    SVGGraphicsElement: 'transform nearestViewportElement farthestViewportElement getBBox getCTM getScreenCTM getTransformToElement',
    SVGSVGElement: 'x y width height viewBox preserveAspectRatio currentScale currentTranslate createSVGPoint createSVGMatrix createSVGRect createSVGTransform createSVGTransformFromMatrix createSVGLength createSVGNumber createSVGAngle getElementById pauseAnimations unpauseAnimations animationsPaused getCurrentTime setCurrentTime suspendRedraw unsuspendRedraw unsuspendRedrawAll forceRedraw getIntersectionList getEnclosureList checkIntersection checkEnclosure onresize onscroll onunload onerror onabort',
    SVGGElement: '',
    SVGDefsElement: '',
    SVGSwitchElement: '',
    SVGDescElement: '',
    SVGTitleElement: '',
    SVGMetadataElement: '',
    SVGSymbolElement: 'viewBox preserveAspectRatio',
    SVGUseElement: 'x y width height href',
    SVGImageElement: 'x y width height href preserveAspectRatio',
    SVGAElement: 'href target',
    SVGRectElement: 'x y width height rx ry',
    SVGCircleElement: 'cx cy r',
    SVGEllipseElement: 'cx cy rx ry',
    SVGLineElement: 'x1 y1 x2 y2',
    SVGPolylineElement: 'points animatedPoints',
    SVGPolygonElement: 'points animatedPoints',
    SVGPathElement: 'pathLength getTotalLength getPointAtLength',
    SVGTextContentElement: 'textLength lengthAdjust getNumberOfChars getComputedTextLength getSubStringLength getStartPositionOfChar getEndPositionOfChar getExtentOfChar getRotationOfChar getCharNumAtPosition selectSubString',
    SVGTextPositioningElement: 'x y dx dy rotate',
    SVGTextElement: '',
    SVGTSpanElement: '',
    SVGTextPathElement: 'startOffset method spacing href',
    SVGMarkerElement: 'markerUnits orientType refX refY markerWidth markerHeight orientAngle viewBox setOrientToAuto setOrientToAngle',
    SVGMaskElement: 'maskUnits maskContentUnits x y width height',
    SVGClipPathElement: 'clipPathUnits',
    SVGGradientElement: 'gradientUnits spreadMethod gradientTransform href',
    SVGLinearGradientElement: 'x1 y1 x2 y2',
    SVGRadialGradientElement: 'cx cy r fx fy',
    SVGStopElement: 'offset',
    SVGPatternElement: 'patternUnits patternContentUnits patternTransform x y width height viewBox preserveAspectRatio href',
    SVGStyleElement: 'media type disabled',
    SVGScriptElement: 'type href',
    SVGViewElement: 'viewBox preserveAspectRatio',
    SVGFilterElement: 'filterUnits primitiveUnits x y width height filterResX filterResY href setFilterRes',
    SVGFEBlendElement: 'x y width height result in1 in2 mode',
    SVGFEColorMatrixElement: 'x y width height result in1 type values',
    SVGFEComponentTransferElement: 'x y width height result in1',
    SVGFECompositeElement: 'x y width height result in1 in2 operator k1 k2 k3 k4',
    SVGFEConvolveMatrixElement: 'x y width height result in1 orderX orderY targetX targetY kernelMatrix divisor bias kernelUnitLengthX kernelUnitLengthY edgeMode preserveAlpha',
    SVGFEDiffuseLightingElement: 'x y width height result in1 surfaceScale diffuseConstant kernelUnitLengthX kernelUnitLengthY',
    SVGFEDisplacementMapElement: 'x y width height result in1 in2 scale xChannelSelector yChannelSelector',
    SVGFEDistantLightElement: 'azimuth elevation',
    SVGFEFloodElement: 'x y width height result',
    SVGComponentTransferFunctionElement: 'type tableValues slope intercept amplitude exponent offset',
    SVGFEFuncRElement: '',
    SVGFEFuncGElement: '',
    SVGFEFuncBElement: '',
    SVGFEFuncAElement: '',
    SVGFEGaussianBlurElement: 'x y width height result in1 stdDeviationX stdDeviationY setStdDeviation',
    SVGFEImageElement: 'x y width height result href preserveAspectRatio',
    SVGFEMergeElement: 'x y width height result',
    SVGFEMergeNodeElement: 'in1',
    SVGFEMorphologyElement: 'x y width height result in1 operator radiusX radiusY',
    SVGFEOffsetElement: 'x y width height result in1 dx dy',
    SVGFEPointLightElement: 'x y z',
    SVGFESpecularLightingElement: 'x y width height result in1 surfaceScale specularConstant specularExponent kernelUnitLengthX kernelUnitLengthY',
    SVGFESpotLightElement: 'x y z pointsAtX pointsAtY pointsAtZ specularExponent limitingConeAngle',
    SVGFETileElement: 'x y width height result in1',
    SVGFETurbulenceElement: 'x y width height result baseFrequencyX baseFrequencyY seed numOctaves stitchTiles type'
  }
};

var MODERN = {
  'webapi/web': {
    Element: 'children firstElementChild lastElementChild previousElementSibling nextElementSibling parentElement shadowRoot assignedSlot slot isConnected querySelector querySelectorAll closest matches remove append prepend before after replaceWith replaceChildren getRootNode toggleAttribute getAttributeNames attachShadow animate getAnimations scroll scrollTo scrollBy scrollIntoView requestFullscreen requestPointerLock ontouchstart ontouchend ontouchmove ontouchcancel onanimationstart onanimationend onanimationiteration ontransitionend onbeforeinput onselectstart onselectionchange onauxclick onfullscreenchange',
    HTMLElement: 'children firstElementChild lastElementChild previousElementSibling nextElementSibling parentElement shadowRoot assignedSlot slot isConnected querySelector querySelectorAll closest matches remove append prepend before after replaceWith replaceChildren getRootNode toggleAttribute getAttributeNames attachShadow animate getAnimations scroll scrollTo scrollBy scrollIntoView requestFullscreen requestPointerLock ontouchstart ontouchend ontouchmove ontouchcancel onanimationstart onanimationend onanimationiteration ontransitionend onbeforeinput onselectstart onselectionchange onauxclick onfullscreenchange',
    DocumentFragment: 'querySelector querySelectorAll append prepend replaceChildren children firstElementChild lastElementChild getElementById',
    ShadowRoot: 'mode host activeElement innerHTML',
    Document: 'querySelector querySelectorAll append prepend replaceChildren children firstElementChild lastElementChild documentElement head activeElement scrollingElement fullscreenElement pointerLockElement body getElementById createElement createElementNS createDocumentFragment elementFromPoint elementsFromPoint getElementsByTagName getElementsByClassName exitFullscreen exitPointerLock ontouchstart ontouchend ontouchmove onselectionchange onfullscreenchange onpointerlockchange',
    Window: 'document navigator crypto caches customElements scrollX scrollY isSecureContext fetch queueMicrotask structuredClone requestIdleCallback cancelIdleCallback createImageBitmap reportError onunhandledrejection onrejectionhandled onvisibilitychange onpointerdown onpointerup onpointermove',
    Navigator: 'clipboard mediaDevices serviceWorker permissions storage wakeLock locks languages hardwareConcurrency deviceMemory share canShare sendBeacon vibrate getBattery getGamepads',
    Clipboard: 'readText writeText read write',
    Permissions: 'query',
    PermissionStatus: 'state name onchange',
    StorageManager: 'estimate persist persisted',
    WakeLock: 'request',
    WakeLockSentinel: 'released type release onrelease',
    LockManager: 'request query',
    BatteryManager: 'charging chargingTime dischargingTime level onchargingchange onlevelchange',
    GamepadButton: 'pressed touched value',
    Gamepad: 'id mapping index connected axes buttons timestamp',
    HTMLDialogElement: 'open returnValue show showModal close',
    HTMLTemplateElement: 'content',
    HTMLSlotElement: 'name assignedNodes assignedElements',
    HTMLDetailsElement: 'open',
    HTMLMeterElement: 'value min max low high optimum',
    HTMLOutputElement: 'value defaultValue name',
    HTMLTimeElement: 'dateTime',
    HTMLDataElement: 'value',
    HTMLPictureElement: '',
    HTMLImageElement: 'srcset sizes loading decoding currentSrc decode',
    HTMLInputElement: 'showPicker reportValidity',
    HTMLFormElement: 'requestSubmit reportValidity',
    HTMLMediaElement: 'srcObject play setSinkId',
    HTMLVideoElement: 'srcObject play requestPictureInPicture',
    HTMLCanvasElement: 'captureStream',
    CanvasRenderingContext2D: 'filter imageSmoothingQuality direction imageSmoothingEnabled ellipse roundRect resetTransform getTransform reset fill stroke clip',
    Path2D: 'addPath moveTo lineTo closePath rect roundRect arc arcTo ellipse bezierCurveTo quadraticCurveTo',
    ImageBitmap: 'width height close',
    OffscreenCanvas: 'width height getContext convertToBlob transferToImageBitmap',
    Animation: 'currentTime startTime playbackRate playState finished ready play pause cancel finish reverse onfinish oncancel',
    Touch: 'identifier clientX clientY pageX pageY screenX screenY target radiusX radiusY force',
    TouchEvent: 'touches targetTouches changedTouches altKey ctrlKey shiftKey metaKey',
    Headers: 'append delete get has set forEach',
    Body: 'bodyUsed body text json arrayBuffer blob formData',
    Response: 'ok redirected status statusText url type headers clone',
    Request: 'url method mode credentials cache redirect referrer integrity destination headers signal clone',
    AbortSignal: 'aborted reason throwIfAborted onabort',
    AbortController: 'signal abort',
    URL: 'href protocol username password host hostname port pathname search hash origin searchParams toString toJSON',
    URLSearchParams: 'append delete get getAll has set sort forEach toString',
    ReadableStream: 'locked getReader cancel',
    ReadableStreamDefaultReader: 'read cancel releaseLock',
    EventSource: 'url readyState withCredentials close onopen onerror onmessage',
    BroadcastChannel: 'name postMessage close onmessage',
    TextEncoder: 'encode',
    TextDecoder: 'encoding decode',
    Crypto: 'subtle getRandomValues randomUUID',
    SubtleCrypto: 'digest encrypt decrypt sign verify generateKey importKey exportKey deriveBits deriveKey wrapKey unwrapKey',
    CacheStorage: 'open match has delete keys',
    Cache: 'match add addAll put delete keys',
    CustomElementRegistry: 'define get whenDefined',
    IntersectionObserverEntry: 'target isIntersecting intersectionRatio time boundingClientRect intersectionRect rootBounds',
    IntersectionObserver: 'observe unobserve disconnect takeRecords',
    ResizeObserverEntry: 'target contentRect',
    ResizeObserver: 'observe unobserve disconnect',
    PerformanceObserverEntryList: 'getEntries getEntriesByName getEntriesByType',
    PerformanceObserver: 'observe disconnect',
    ServiceWorkerContainer: 'controller ready register getRegistration onmessage oncontrollerchange',
    ServiceWorkerRegistration: 'installing waiting active scope update unregister showNotification onupdatefound',
    ServiceWorker: 'scriptURL state postMessage onstatechange',
    Notification: 'title body tag close onclick onclose onshow onerror',
    NotificationPermissions: 'permission requestPermission'
  },
  'webapi/webgl': {
    WebGLRenderingContext: 'drawingBufferWidth drawingBufferHeight canvas activeTexture attachShader bindAttribLocation bindBuffer bindFramebuffer bindRenderbuffer bindTexture blendColor blendEquation blendEquationSeparate blendFunc blendFuncSeparate bufferData bufferSubData checkFramebufferStatus clear clearColor clearDepth clearStencil colorMask compileShader compressedTexImage2D compressedTexSubImage2D copyTexImage2D copyTexSubImage2D createBuffer createFramebuffer createProgram createRenderbuffer createShader createTexture cullFace deleteBuffer deleteFramebuffer deleteProgram deleteRenderbuffer deleteShader deleteTexture depthFunc depthMask depthRange detachShader disable disableVertexAttribArray drawArrays drawElements enable enableVertexAttribArray finish flush framebufferRenderbuffer framebufferTexture2D frontFace generateMipmap getActiveAttrib getActiveUniform getAttachedShaders getAttribLocation getBufferParameter getContextAttributes getError getExtension getFramebufferAttachmentParameter getParameter getProgramInfoLog getProgramParameter getRenderbufferParameter getShaderInfoLog getShaderParameter getShaderPrecisionFormat getShaderSource getSupportedExtensions getTexParameter getUniform getUniformLocation getVertexAttrib getVertexAttribOffset hint isBuffer isContextLost isEnabled isFramebuffer isProgram isRenderbuffer isShader isTexture lineWidth linkProgram pixelStorei polygonOffset readPixels renderbufferStorage sampleCoverage scissor shaderSource stencilFunc stencilFuncSeparate stencilMask stencilMaskSeparate stencilOp stencilOpSeparate texImage2D texParameterf texParameteri texSubImage2D uniform1f uniform1fv uniform1i uniform1iv uniform2f uniform2fv uniform2i uniform2iv uniform3f uniform3fv uniform3i uniform3iv uniform4f uniform4fv uniform4i uniform4iv uniformMatrix2fv uniformMatrix3fv uniformMatrix4fv useProgram validateProgram vertexAttrib1f vertexAttrib1fv vertexAttrib2f vertexAttrib2fv vertexAttrib3f vertexAttrib3fv vertexAttrib4f vertexAttrib4fv vertexAttribPointer viewport',
    WebGL2RenderingContext: 'beginQuery beginTransformFeedback bindBufferBase bindBufferRange bindSampler bindTransformFeedback bindVertexArray blitFramebuffer bufferData bufferSubData clearBufferfi clearBufferfv clearBufferiv clearBufferuiv clientWaitSync compressedTexImage2D compressedTexImage3D compressedTexSubImage2D compressedTexSubImage3D copyBufferSubData copyTexSubImage3D createQuery createSampler createTransformFeedback createVertexArray deleteQuery deleteSampler deleteSync deleteTransformFeedback deleteVertexArray drawArraysInstanced drawBuffers drawElementsInstanced drawRangeElements endQuery endTransformFeedback fenceSync framebufferTextureLayer getActiveUniformBlockName getActiveUniformBlockParameter getActiveUniforms getBufferSubData getFragDataLocation getIndexedParameter getInternalformatParameter getQuery getQueryParameter getSamplerParameter getSyncParameter getTransformFeedbackVarying getUniformBlockIndex getUniformIndices invalidateFramebuffer invalidateSubFramebuffer isQuery isSampler isSync isTransformFeedback isVertexArray pauseTransformFeedback readBuffer readPixels renderbufferStorageMultisample resumeTransformFeedback samplerParameterf samplerParameteri texImage2D texImage3D texStorage2D texStorage3D texSubImage2D texSubImage3D transformFeedbackVaryings uniform1fv uniform1iv uniform1ui uniform1uiv uniform2fv uniform2iv uniform2ui uniform2uiv uniform3fv uniform3iv uniform3ui uniform3uiv uniform4fv uniform4iv uniform4ui uniform4uiv uniformBlockBinding uniformMatrix2fv uniformMatrix2x3fv uniformMatrix2x4fv uniformMatrix3fv uniformMatrix3x2fv uniformMatrix3x4fv uniformMatrix4fv uniformMatrix4x2fv uniformMatrix4x3fv vertexAttribDivisor vertexAttribI4i vertexAttribI4iv vertexAttribI4ui vertexAttribI4uiv vertexAttribIPointer waitSync'
  },
  'webapi/audio': {
    BaseAudioContext: 'audioWorklet currentTime destination listener onstatechange sampleRate state createAnalyser createBiquadFilter createBuffer createBufferSource createChannelMerger createChannelSplitter createConstantSource createConvolver createDelay createDynamicsCompressor createGain createIIRFilter createOscillator createPanner createPeriodicWave createScriptProcessor createStereoPanner createWaveShaper decodeAudioData',
    AudioContext: 'baseLatency outputLatency close createMediaElementSource createMediaStreamDestination createMediaStreamSource getOutputTimestamp resume suspend',
    OfflineAudioContext: 'length oncomplete resume startRendering suspend',
    AudioNode: 'channelCount channelCountMode channelInterpretation context numberOfInputs numberOfOutputs connect disconnect',
    AudioParam: 'automationRate defaultValue maxValue minValue value cancelAndHoldAtTime cancelScheduledValues exponentialRampToValueAtTime linearRampToValueAtTime setTargetAtTime setValueAtTime setValueCurveAtTime',
    AudioDestinationNode: 'maxChannelCount',
    AudioListener: 'forwardX forwardY forwardZ positionX positionY positionZ upX upY upZ setOrientation setPosition',
    AudioBuffer: 'duration length numberOfChannels sampleRate copyFromChannel copyToChannel getChannelData',
    AudioScheduledSourceNode: 'onended start stop',
    AudioBufferSourceNode: 'buffer detune loop loopEnd loopStart playbackRate start',
    OscillatorNode: 'detune frequency type setPeriodicWave',
    PeriodicWave: '',
    GainNode: 'gain',
    DelayNode: 'delayTime',
    BiquadFilterNode: 'Q detune frequency gain type getFrequencyResponse',
    IIRFilterNode: 'getFrequencyResponse',
    WaveShaperNode: 'curve oversample',
    PannerNode: 'coneInnerAngle coneOuterAngle coneOuterGain distanceModel maxDistance orientationX orientationY orientationZ panningModel positionX positionY positionZ refDistance rolloffFactor setOrientation setPosition',
    StereoPannerNode: 'pan',
    ConvolverNode: 'buffer normalize',
    DynamicsCompressorNode: 'attack knee ratio reduction release threshold',
    AnalyserNode: 'fftSize frequencyBinCount maxDecibels minDecibels smoothingTimeConstant getByteFrequencyData getByteTimeDomainData getFloatFrequencyData getFloatTimeDomainData',
    ChannelSplitterNode: '',
    ChannelMergerNode: '',
    ConstantSourceNode: 'offset',
    MediaElementAudioSourceNode: 'mediaElement',
    MediaStreamAudioSourceNode: 'mediaStream',
    MediaStreamAudioDestinationNode: 'stream',
    Worklet: 'addModule',
    AudioWorklet: '',
    AudioWorkletNode: 'onprocessorerror parameters port'
  },
  'webapi/media': {
    MediaDevices: 'ondevicechange enumerateDevices getDisplayMedia getSupportedConstraints getUserMedia',
    MediaDeviceInfo: 'deviceId groupId kind label toJSON',
    MediaStream: 'active id onaddtrack onremovetrack addTrack clone getAudioTracks getTrackById getTracks getVideoTracks removeTrack',
    MediaStreamTrack: 'contentHint enabled id kind label muted onended onmute onunmute readyState applyConstraints clone getCapabilities getConstraints getSettings stop',
    MediaRecorder: 'audioBitsPerSecond mimeType ondataavailable onerror onpause onresume onstart onstop state stream videoBitsPerSecond pause requestData resume start stop',
    BlobEvent: 'data timecode',
    RTCPeerConnection: 'canTrickleIceCandidates connectionState currentLocalDescription currentRemoteDescription iceConnectionState iceGatheringState localDescription onconnectionstatechange ondatachannel onicecandidate onicecandidateerror oniceconnectionstatechange onicegatheringstatechange onnegotiationneeded onsignalingstatechange ontrack pendingLocalDescription pendingRemoteDescription remoteDescription sctp signalingState addIceCandidate addTrack addTransceiver close createAnswer createDataChannel createOffer getConfiguration getReceivers getSenders getStats getTransceivers removeTrack restartIce setConfiguration setLocalDescription setRemoteDescription',
    RTCSessionDescription: 'sdp type toJSON',
    RTCIceCandidate: 'address candidate component foundation port priority protocol relatedAddress relatedPort sdpMLineIndex sdpMid tcpType type usernameFragment toJSON',
    RTCDataChannel: 'binaryType bufferedAmount bufferedAmountLowThreshold id label maxPacketLifeTime maxRetransmits negotiated onbufferedamountlow onclose onclosing onerror onmessage onopen ordered protocol readyState close send',
    RTCRtpSender: 'dtmf track transform transport getParameters getStats replaceTrack setParameters setStreams',
    RTCRtpReceiver: 'jitterBufferTarget track transform transport getContributingSources getParameters getStats getSynchronizationSources',
    RTCRtpTransceiver: 'currentDirection direction mid receiver sender setCodecPreferences stop',
    RTCTrackEvent: 'receiver streams track transceiver',
    RTCPeerConnectionIceEvent: 'candidate',
    RTCDataChannelEvent: 'channel',
    RTCDtlsTransport: 'iceTransport onerror onstatechange state getRemoteCertificates',
    RTCIceTransport: 'gatheringState ongatheringstatechange onselectedcandidatepairchange onstatechange state getSelectedCandidatePair',
    RTCSctpTransport: 'maxChannels maxMessageSize onstatechange state transport',
    RTCDTMFSender: 'canInsertDTMF ontonechange toneBuffer insertDTMF',
    RTCStatsReport: 'forEach'
  }
};

var INCLUDE = path.join(__dirname, '../include');

/** The declaration of a class, in whatever section of <dom> it is, without the other parts it may have. */
function classes() {
  var text = ['core', 'html', 'window', 'css', 'graphics', 'io', 'svg', 'web', 'webgl', 'audio', 'media']
    .map(function (section) { return readHeader(path.join(INCLUDE, 'webapi', section)); }).join('\n');
  var out = {};
  text.replace(/^class (\w+) : public [\w:]+ \{$([^]*?)^\};$/gm, function (all, name, body) {
    out[name] = body;
  });
  return out;
}

/** The part of a class body that a target sees. */
function forTarget(body, modern) {
  return body.replace(/^#ifdef __CPP2JS_TARGET_ES6__\n([^]*?)^(?:#else\n([^]*?)^)?#endif$/gm, function (all, yes, no) {
    return modern ? yes : no || '';
  });
}

/** The members of `list` that neither the class nor, for a modern member, one of its bases declares. */
function missing(body, list) {
  return list.split(' ').filter(Boolean).filter(function (member) {
    return !new RegExp('js::name\\("' + member + '"\\)|[ *]' + member + '\\(').test(body);
  });
}

function check(interfaces, modern) {
  var all = classes();
  Object.keys(interfaces).forEach(function (section) {
    Object.keys(interfaces[section]).forEach(function (name) {
      var body = '';
      var current = name;
      var base;
      assert.ok(all[name], name);
      // A member a newer browser added may be declared by a base class only.
      while (all[current]) {
        body += forTarget(all[current], modern);
        base = modern && new RegExp('^class ' + current + ' : public (\\w+)', 'm').exec(SOURCE);
        current = base && base[1];
      }
      assert.deepEqual(missing(body, interfaces[section][name]), [], name);
    });
  });
}

var SOURCE = ['core', 'html', 'window', 'css', 'graphics', 'io', 'svg', 'web', 'webgl', 'audio', 'media']
  .map(function (section) { return readHeader(path.join(INCLUDE, 'webapi', section)); }).join('\n');

test('<dom>: every member of the IE11 interfaces has a binding with both targets (D-146)', function () {
  check(BASELINE, false);
});

test('<dom>: every listed member of the modern interfaces has a binding with --target es6 (D-147)', function () {
  check(MODERN, true);
});
