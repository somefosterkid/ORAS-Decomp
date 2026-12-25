#ifndef INCLUDE_UNK_DLLKAWAIGARI_THIS_000385D4_H
#define INCLUDE_UNK_DLLKAWAIGARI_THIS_000385D4_H

#include "types.h"
#include "DllKawaigari/PFIDFunc.h"

// The face analysis: PFIDFunc finds the faces in a camera picture, BlinkFunc and SmileFunc rate each of them.
// Functions 000385D4 (picture to grey), 000386F4 (one run), 000389C0 (release), 00038AB4 (set-up in steps).

// What one run found
struct FaceAnalysisResult {
    s16 num;
    s16 m_2;
    PfidFace face[5];            // +0x4
    PfidPointS32 point[5][83];   // +0x74
    s16 blinkA[5];               // +0xd6c, BlinkFunc::m_8 of each face
    s16 blinkB[5];               // +0xd76, BlinkFunc::m_a of each face
    s16 smile[5];                // +0xd80
    u8 m_d8a[0x8e];              // the block is 0xe18 bytes (00038B98)

    void SetFaces(const PfidOutput *output)
    {
        if (output != 0) {
            s32 n = output->num;
            num = n;
            for (s32 i = 0; i < n; i++) {
                PfidFace f;
                output->GetFace(i, &f);
                face[i] = f;
            }
        }
    }
    void SetPoints(u32 index, const PfidPointS32 *src)
    {
        if (index >= 5) {
            return;
        }
        for (s32 i = 0; i < 83; i++) {
            point[index][i] = src[i];
        }
    }
};

// The functions that run on each face: 0 = BlinkFunc, 1 = SmileFunc
class AttributeFuncSet {
public:
    AttributeFuncSet(Unk_main_Heap *heap)
    {
        for (s32 i = 0; i < 2; i++) {
            m_func[i] = Create(i, heap);
        }
    }
    ~AttributeFuncSet()
    {
        for (s32 i = 0; i < 2; i++) {
            delete m_func[i];
        }
    }
    static AttributeFunc *Create(u32 kind, Unk_main_Heap *heap)
    {
        AttributeFunc *func = 0;
        if (kind >= 2) {
            return 0;
        }
        switch (kind) {
        case 0:
            func = new (heap) BlinkFunc(heap);
            break;
        case 1:
            func = new (heap) SmileFunc(heap);
            break;
        }
        return func;
    }
    void Init()
    {
        for (s32 i = 0; i < 2; i++) {
            if (m_func[i] && m_func[i]->Init()) {
                break;
            }
        }
    }
    void Exec(const AttributeInput *input, const PfidParam *param)
    {
        for (s32 i = 0; i < 2; i++) {
            if (m_func[i] && m_func[i]->Exec(input, param)) {
                break;
            }
        }
    }
    void Release()
    {
        for (s32 i = 0; i < 2; i++) {
            if (m_func[i] && m_func[i]->Release()) {
                break;
            }
        }
    }

    AttributeFunc *m_func[2];
};

class Unk_DllKawaigari_this_000385D4 {
public:
    AttributeFuncSet *m_0;
    PfidParam *m_4;              // for blink and smile
    FaceAnalysisResult *m_8;
    PFIDFunc *m_C;
    u8 unk_10[0x8];
    s32 m_18;                    // width
    s32 m_1C;                    // height
    u32 *m_20;                   // the picture, 32 bit, upside down
    u8 *m_24;                    // the picture, 8 bit grey
    void f_DllKawaigari_000385D4(const u8 *rgb);
    s32 f_DllKawaigari_000386F4(const u8 *rgb, const PfidParam *param);
    void f_DllKawaigari_000389C0();
    s32 f_DllKawaigari_00038AB4(s32 width, s32 height, Unk_main_Heap *heap, u8 *step);
};

#endif
