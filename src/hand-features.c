#include "hand-features.h"
#include "version.h"

const char version_and_features[] =
    "version: " HAND_VERSION

#if defined(HAND_PGO_ENABLED) && HAND_PGO_ENABLED
    " +pgo"
#else
    " -pgo"
#endif

#if defined(HAND_IME_ENABLED) && HAND_IME_ENABLED
    " +ime"
#else
    " -ime"
#endif

#if defined(HAND_GRAPHEME_CLUSTERING) && HAND_GRAPHEME_CLUSTERING
    " +graphemes"
#else
    " -graphemes"
#endif

#if defined(HAVE_XDG_TOPLEVEL_TAG)
    " +toplevel-tag"
#else
    " -toplevel-tag"
#endif

#if defined(HAVE_EXT_BACKGROUND_EFFECT)
    " +blur"
#else
    " -blur"
#endif

#if !defined(NDEBUG)
    " +assertions"
#else
    " -assertions"
#endif
;
