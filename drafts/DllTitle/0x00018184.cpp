//! DllTitle:0x00018184 sub_DllTitle_00018184
#include "types.h"
#include "HeapNew.h"
#include "DllTitle/Unk_DllTitle_flow_00011778_A0.h"
#include "DllTitle/Unk_DllTitle_Archive.h"
#include "DllTitle/Unk_DllTitle_Menu.h"
#include "DllTitle/Unk_DllTitle_Scene48.h"

struct Unk_DllTitle_Source;

extern "C" {
s32 sub_DllTitle_00000528(s32 a0);
s32 sub_DllTitle_00000550(s32 input, int key, int a2);
void sub_DllTitle_00000568(Unk_DllTitle_Source *source);
Unk_DllTitle_Archive *sub_DllTitle_000005A0(Unk_DllTitle_Archive *self, Unk_main_Heap *heap);
void sub_DllTitle_000005A8(void);
s32 sub_DllTitle_000005B0(void);
s32 sub_DllTitle_000005B8(s32 device, s32 i);
Unk_DllTitle_Source *sub_DllTitle_000005C0(void);
void sub_DllTitle_000005C8(Unk_DllTitle_Source *source, Unk_DllTitle_Archive *archive);
s32 sub_DllTitle_00000710(s32 device, int i);
s32 sub_DllTitle_00000718(s32 device, int i);
s32 sub_DllTitle_00000720(s32 device, int i);
void sub_DllTitle_00000728(Unk_DllTitle_Archive *a, Unk_DllTitle_Archive *b);
void sub_DllTitle_00000730(Unk_DllTitle_Source *source, Unk_DllTitle_Archive *archive);
void sub_DllTitle_00000738(Unk_DllTitle_Source *source, int on);
void sub_DllTitle_00000740(u32 *handle, Unk_main_Heap *a, Unk_main_Heap *b, Unk_DllTitle_Archive *c, Unk_DllTitle_Archive *d);
Unk_DllTitle_Scene48 *sub_DllTitle_00000748(Unk_DllTitle_Scene48 *self);
Unk_DllTitle_Menu *sub_DllTitle_00000750(Unk_DllTitle_Menu *self, u32 *handle);
void sub_DllTitle_00000758(Unk_DllTitle_Menu *menu, u32 *handle, int a2, int a3);
void sub_DllTitle_00000760(Unk_DllTitle_Menu *menu, u32 *handle, int a2, int a3, int a4);
void sub_DllTitle_00000768(void *sound, int a1, int a2, int a3, int a4);
s32 sub_DllTitle_00000770(void *sound);
void sub_DllTitle_00000778(void *sound);
void sub_DllTitle_00000780(u32 a, u16 id, u8 c, u32 d, u32 e);
void sub_DllTitle_00000788(s32 a0, s32 a1, f32 volume);
void sub_DllTitle_00000790(int mode);
s32 sub_DllTitle_00000798(void *sound);
s32 sub_DllTitle_000007A0(int mask);
s32 sub_DllTitle_000007A8(s32 input, u32 mask, u32 b);
void sub_DllTitle_000007B0(int id, int a1, int a2, int a3);
void sub_DllTitle_000007B8(int frames);
s32 sub_DllTitle_000007C0(int a0);
void sub_DllTitle_000007C8(void *sound);
void sub_DllTitle_000007D0(Unk_DllTitle_Menu *menu);
void sub_DllTitle_000007D8(Unk_DllTitle_Menu *menu);
void sub_DllTitle_000007E0(u32 *handle);
void sub_DllTitle_000007E8(Unk_DllTitle_Source *source, int a1);
s32 sub_DllTitle_000007F0(Unk_DllTitle_Source *source);
void sub_DllTitle_000007F8(s32 a0);
s32 sub_DllTitle_00000800(void);
s32 sub_DllTitle_00011778(Unk_DllTitle_flow_00011778_A0 *self, s32 a1);
void sub_DllTitle_000175D8(Unk_DllTitle_flow_00011778_A0 *self);
void sub_DllTitle_00017EA8(Unk_DllTitle_flow_00011778_A0 *self);
}

// the two games differ in the title's sounds
#if GAME_VERSION == 27
enum { TITLE_CRY_0 = 2, TITLE_CRY_1 = 0x55, TITLE_VOICE = 0x17F };
#define TITLE_VOICE_VOLUME 0.8f
#else
enum { TITLE_CRY_0 = 3, TITLE_CRY_1 = 0x56, TITLE_VOICE = 0x17E };
#define TITLE_VOICE_VOLUME 0.7f
#endif

// which way the title screen is left (0: not yet)
static __inline s32 TitleExit(Unk_DllTitle_flow_00011778_A0 *self) {
    if (sub_DllTitle_00000550(self->m_18, 0x10, 0) || sub_DllTitle_00000550(self->m_18, 0x1000, 0)) {
        sub_DllTitle_00000780(0, TITLE_VOICE, 1, 0, 0);
        sub_DllTitle_00000788(0, 0, TITLE_VOICE_VOLUME);
        return 2;
    }
    if (sub_DllTitle_000007A8(self->m_18, 4, 0) && sub_DllTitle_000007A8(self->m_18, 0x20, 0) &&
        sub_DllTitle_000007A8(self->m_18, 0x40, 0)) {
        sub_DllTitle_000007B0(0x60001, 0, -1, 0);
        return 3;
    }
    if (self->m_98 > 0xBEA && self->m_a4)
        return 2;
    return 0;
}

extern "C" s32 sub_DllTitle_00018184(Unk_DllTitle_flow_00011778_A0 *self, s32 a1) {
    switch (self->m_70) {
    case 0: {
        self->m_78 = 0;
        self->m_20 = 0;
        self->m_24 = 0;
        self->m_28 = 0;
        self->m_44 = 0;
        self->m_48 = 0;
        self->m_4c = 0;
        self->m_50 = 0;
        self->m_60 = 0;
        self->m_64 = 0;
        self->m_c = 0;
        self->m_10 = 0;
        self->m_14 = 0;
        self->m_18 = 0;
        self->m_1c = 0;
        self->m_74 = 0;
        self->m_90 = 0;
        sub_DllTitle_000005A8();
        s32 device = sub_DllTitle_000005B0();
        self->m_c = device;
        self->m_18 = sub_DllTitle_000005B8(device, 0);
        self->m_10 = sub_DllTitle_00000710(self->m_c, 0);
        self->m_14 = sub_DllTitle_00000718(self->m_c, 0);
        self->m_1c = sub_DllTitle_00000720(self->m_c, 0);
        Unk_DllTitle_Archive *archive = static_cast<Unk_DllTitle_Archive *>(operator new(sizeof(Unk_DllTitle_Archive), self->m_4));
        if (archive)
            archive = sub_DllTitle_000005A0(archive, self->m_4);
        self->m_24 = archive;
        archive = static_cast<Unk_DllTitle_Archive *>(operator new(sizeof(Unk_DllTitle_Archive), self->m_8));
        if (archive)
            archive = sub_DllTitle_000005A0(archive, self->m_8);
        self->m_28 = archive;
        sub_DllTitle_000005A8();
        self->m_20 = sub_DllTitle_000005C0();
        sub_DllTitle_00000728(self->m_24, self->m_28);
        sub_DllTitle_000005C8(self->m_20, self->m_28);
        sub_DllTitle_00000730(self->m_20, self->m_28);
        sub_DllTitle_00000738(self->m_20, 1);
        sub_DllTitle_00000740(&self->m_2c, self->m_4, self->m_8, self->m_24, self->m_28);
        Unk_DllTitle_Scene48 *scene = static_cast<Unk_DllTitle_Scene48 *>(operator new(sizeof(Unk_DllTitle_Scene48), self->m_30));
        if (scene)
            scene = sub_DllTitle_00000748(scene);
        self->m_48 = scene;
        Unk_DllTitle_Menu *menu = static_cast<Unk_DllTitle_Menu *>(operator new(sizeof(Unk_DllTitle_Menu), self->m_30));
        if (menu)
            menu = sub_DllTitle_00000750(menu, &self->m_2c);
        self->m_44 = menu;
        sub_DllTitle_00000758(menu, &self->m_2c, 0x80, 0xA);
        sub_DllTitle_00000760(self->m_44, &self->m_2c, 1, 0, 0);
        sub_DllTitle_000175D8(self);
        {
            int cry = TITLE_CRY_0;  // needed for the match
            sub_DllTitle_00000768(self->m_60, 0xA2, cry, 0, -1);
        }
        if (!self->m_a4) {
            int cry = TITLE_CRY_1;  // needed for the match
            sub_DllTitle_00000768(self->m_64, 0xA2, cry, 0, -1);
        }
        self->m_70++;
        break;
    }
    case 1:
        if (!sub_DllTitle_00000770(self->m_60))
            break;
        if (!sub_DllTitle_00000770(self->m_64))
            break;
        sub_DllTitle_00000778(self->m_60);
        sub_DllTitle_00000778(self->m_64);
        if (self->m_a4) {
            sub_DllTitle_00000780(0, TITLE_VOICE, 1, 0, 0);
            sub_DllTitle_00000788(0, 0, TITLE_VOICE_VOLUME);
        }
        sub_DllTitle_00000790(2);
        self->m_78 = 1;
        self->m_70++;
        break;
    case 2:
        sub_DllTitle_00011778(self, a1);
        if (self->m_a4 || (sub_DllTitle_00000798(self->m_60) && sub_DllTitle_00000798(self->m_64) &&
                           sub_DllTitle_000007A0(0x10000)))
            self->m_70++;
        break;
    case 3: {
        sub_DllTitle_00011778(self, a1);
        s32 result = TitleExit(self);
        self->m_74 = result;
        if (self->m_74) {
            s32 first = self->m_98 > 0xBD6 ? self->m_98 : 0xBD6;
            self->m_98 = first;
            self->m_9c = self->m_9c > 0xD7A ? self->m_9c : 0xD7A;
            sub_DllTitle_000007B8(0x3C);
            self->m_70++;
        } else if (!sub_DllTitle_000007A0(0x10000) && !self->m_a4) {
            self->m_74 = 4;
            self->m_70++;
        }
        break;
    }
    case 4:
        sub_DllTitle_00011778(self, a1);
        self->m_70++;
        break;
    case 5:
        if (sub_DllTitle_00000528(sub_DllTitle_00011778(self, a1)) && sub_DllTitle_000007C0(0))
            self->m_70++;
        break;
    case 6:
        self->m_78 = 0;
        sub_DllTitle_000007C8(self->m_60);
        sub_DllTitle_000007C8(self->m_64);
        self->m_70++;
        break;
    case 7:
        sub_DllTitle_00017EA8(self);
        sub_DllTitle_000007D0(self->m_44);
        sub_DllTitle_000007D8(self->m_44);
        delete self->m_44;
        delete self->m_48;
        sub_DllTitle_000007E0(&self->m_2c);
        sub_DllTitle_000007E8(self->m_20, 1);
        self->m_70++;
        break;
    case 8:
        if (self->m_20) {
            s32 work = sub_DllTitle_000007F0(self->m_20);
            if (!work)
                break;
            sub_DllTitle_000007F8(work);
            sub_DllTitle_00000568(self->m_20);
            delete self->m_28;
            delete self->m_24;
            self->m_20 = 0;
        }
        if (!sub_DllTitle_00000800()) {
            self->m_70 = 0;
            return self->m_74;
        }
        break;
    }
    return 0;
}
