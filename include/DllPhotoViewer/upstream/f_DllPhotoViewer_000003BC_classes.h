#ifndef INCLUDE_DLLPHOTOVIEWER_UPSTREAM_F_DLLPHOTOVIEWER_000003BC_CLASSES_H
#define INCLUDE_DLLPHOTOVIEWER_UPSTREAM_F_DLLPHOTOVIEWER_000003BC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPhotoViewer_000003BC.cpp; names are guesses
#include "DllPhotoViewer/upstream/f_DllPhotoViewer_000003BC.h"

namespace app {
namespace photo_viewer {
class PhotoViewerProc {
public:
    virtual void vf0();
    u32 vf3();
    u8 pad_4[0x1C];
    Unk_DllPhotoViewer_PhotoListener m_listener;
    u8 pad_24[4];
    Unk_DllPhotoViewer_PhotoHeaps m_heaps;
    u8 pad_30[0x10];
    Unk_DllPhotoViewer_PhotoView* m_view;
    u8 pad_44[4];
    u32 m_state;
    u8 m_again;
    u8 m_result;
    u8 pad_4E[2];
    u8 m_next;
    u8 pad_51[7];
    bool m_ended;
    u8 m_step;
    u8 pad_5A[0x5E];
    bool unk_B8;
    u8 pad_B9[7];
    u32 m_key;
    u32 m_error;
    u8 m_from;
    u8 pad_C9[0x1B];
    bool m_kept;
    bool unk_E5;
};

}
}

#endif
