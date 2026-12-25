//! DllKawaigari:0x000054E0 sub_DllKawaigari_000054E0
#include "types.h"
#include "DllKawaigari/KgState.h"
#include "DllKawaigari/Unk_DllKawaigari_EyeSearch.h"

extern Unk_DllKawaigari_EyeImage data_DllKawaigari_0005BF80;
extern Unk_DllKawaigari_EyeImage data_DllKawaigari_0005BF90;
extern Unk_DllKawaigari_EyeImage data_DllKawaigari_0005BFA0;
extern Unk_DllKawaigari_EyeImage data_DllKawaigari_0005CBA0;
extern Unk_DllKawaigari_EyeImage data_DllKawaigari_0005CBB0;
extern Unk_DllKawaigari_EyeImage data_DllKawaigari_0005CBC0;
extern s32 data_DllKawaigari_00106954;

static inline void SetImage(Unk_DllKawaigari_EyeImage *image, u8 *const &data, s32 width, s32 height, s32 kind) {
    image->m_data = data;
    if (data != 0) {
        image->m_width = width;
        image->m_height = height;
        image->m_format = kind;
    }
}

// Binds the six 95x38 grey images of the eye search to their pixels in the work area.
static __forceinline void Piece1(KgWork *work, s32 width, s32 height) { SetImage(&data_DllKawaigari_0005CBB0, work->m_eyeImages[4], width, height, 0xff); }
extern "C" void sub_DllKawaigari_000054E0(KgWork *work) {
    s32 width;
    s32 height;
    width = 95;
    height = 38;
    SetImage(&data_DllKawaigari_0005BF80, work->m_eyeImages[0], width, height, 0xff);
    width = 95;
    height = 38;
    SetImage(&data_DllKawaigari_0005BF90, work->m_eyeImages[1], width, height, 0xff);
    width = 95;
    height = 38;
    SetImage(&data_DllKawaigari_0005BFA0, work->m_eyeImages[2], width, height, 0xff);
    width = 95;
    height = 38;
    SetImage(&data_DllKawaigari_0005CBA0, work->m_eyeImages[3], width, height, 0xff);
    width = 95;
    height = 38;
    Piece1(work, width, height);
    width = 95;
    height = 38;
    SetImage(&data_DllKawaigari_0005CBC0, work->m_eyeImages[5], width, height, 0xff);
    data_DllKawaigari_00106954 = 0;
}
