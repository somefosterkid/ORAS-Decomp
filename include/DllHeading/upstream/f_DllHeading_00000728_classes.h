#ifndef INCLUDE_DLLHEADING_UPSTREAM_F_DLLHEADING_00000728_CLASSES_H
#define INCLUDE_DLLHEADING_UPSTREAM_F_DLLHEADING_00000728_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllHeading_00000728.cpp; names are guesses
#include "DllHeading/upstream/f_DllHeading_00000728.h"

namespace app {
namespace heading {
class Background : public ::t_DllHeading_00000180 {
public:
    Background(::Unk_DllHeading_Layouts* layouts);
    virtual ~Background();
    void* m_layout;
    void* m_resource;
    ::Unk_DllHeading_Layouts* m_layouts;
};

}
}

#endif
