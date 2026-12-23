// The handle of a material's colour data, as code.bin 0x0047ACD4 (colour animation) takes it; names are ours.
#ifndef NW_GFX_MATERIALCOLORHANDLE_H
#define NW_GFX_MATERIALCOLORHANDLE_H
#include "nw_gfx_FragmentLighting_g6t996.h"

namespace nw { namespace gfx {

struct MaterialColorHandle {
    MaterialColorData *m_Data;
};

} }
#endif
