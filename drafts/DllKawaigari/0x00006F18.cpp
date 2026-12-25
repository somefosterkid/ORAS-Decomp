//@flags: fpreg
//! DllKawaigari:0x00006F18 sub_DllKawaigari_00006F18
#include "types.h"
#include "DllKawaigari/KgTextTables.h"

extern KgTextData data_DllKawaigari_000ED1C0;
extern KgTextData data_DllKawaigari_000EEA58;
extern KgTextData2 data_DllKawaigari_000F02F0;
extern const u16 data_DllKawaigari_000750B8[136][136];
extern const u16 data_DllKawaigari_0007E138[5][9];
extern const u16 data_DllKawaigari_0007E192[68][105];
extern const u16 data_DllKawaigari_0008195A[58][225];
extern const u32 data_DllKawaigari_00087F50[10][615];
extern const u16 data_DllKawaigari_0008DF68[5][9];
extern const u16 data_DllKawaigari_0008DFC2[68][105];
extern const u16 data_DllKawaigari_0009178A[58][225];
extern const u32 data_DllKawaigari_00097D80[10][615];
extern const u16 data_DllKawaigari_0009DD98[6][9];
extern const u16 data_DllKawaigari_0009DE04[68][15];
extern const u16 data_DllKawaigari_0009E5FC[58][225];
extern KgTextData data_DllKawaigari_000E87C8;
extern KgTextData data_DllKawaigari_000EA060;
extern KgTextData2 data_DllKawaigari_000EB8F8;
extern const u16 data_DllKawaigari_0004432C[136][136];
extern const u16 data_DllKawaigari_0004D3AC[5][15];
extern const u16 data_DllKawaigari_0004D442[68][105];
extern const u16 data_DllKawaigari_00050C0A[58][225];
extern const u32 data_DllKawaigari_00057200[10][615];
extern const u16 data_DllKawaigari_0005D218[5][15];
extern const u16 data_DllKawaigari_0005D2AE[68][105];
extern const u16 data_DllKawaigari_00060A76[58][225];
extern const u32 data_DllKawaigari_0006706C[10][615];
extern const u16 data_DllKawaigari_0006D084[6][15];
extern const u16 data_DllKawaigari_0006D138[68][15];
extern const u16 data_DllKawaigari_0006D930[58][225];

extern KgTextEntryA data_DllKawaigari_000EE750[58];
extern KgTextEntryB data_DllKawaigari_000EEA08[10];
extern KgTextEntryA data_DllKawaigari_000EFFE8[58];
extern KgTextEntryB data_DllKawaigari_000F02A0[10];
extern KgTextEntryA data_DllKawaigari_000F1888[58];
extern KgTextEntryA data_DllKawaigari_000E9D58[58];
extern KgTextEntryB data_DllKawaigari_000EA010[10];
extern KgTextEntryA data_DllKawaigari_000EB5F0[58];
extern KgTextEntryB data_DllKawaigari_000EB8A8[10];
extern KgTextEntryA data_DllKawaigari_000ECE90[58];

extern "C" s32 sub_DllKawaigari_00006F18(KgTextViews *self, s32 flag) {
    KgTextViews * self_in_3;
    s32 result = 0;
    if (!(flag)) {
        self->xe4 = 0xb4;
        self->x0 = 4;
        self->view[0].num0 = data_DllKawaigari_000E87C8.num0;
        self_in_3 = self;
        self_in_3->view[0].rec = data_DllKawaigari_000E87C8.rec;
        KgTextViews * self_in_4 = self;
        self_in_4->view[0].list = data_DllKawaigari_000E87C8.list;
        self->view[0].num1 = data_DllKawaigari_000E87C8.num1;
        self->view[0].x10 = data_DllKawaigari_000E87C8.x558;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000E87C8.tab0[i] = data_DllKawaigari_0004432C[i];
        }
        self->view[0].tab0 = data_DllKawaigari_000E87C8.tab0;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000E87C8.tab1[i] = data_DllKawaigari_0004432C[i];
        }
        self->view[0].tab1 = data_DllKawaigari_000E87C8.tab1;
        data_DllKawaigari_000E87C8.names[0] = data_DllKawaigari_0004D3AC[0];
        data_DllKawaigari_000E87C8.names[1] = data_DllKawaigari_0004D3AC[1];
        data_DllKawaigari_000E87C8.names[2] = data_DllKawaigari_0004D3AC[2];
        data_DllKawaigari_000E87C8.names[3] = data_DllKawaigari_0004D3AC[3];
        data_DllKawaigari_000E87C8.names[4] = data_DllKawaigari_0004D3AC[4];
        self->view[0].names = data_DllKawaigari_000E87C8.names;
        for (s32 i = 0; i < 68; i++) {
            data_DllKawaigari_000E87C8.slot[i].text = data_DllKawaigari_0004D442[i];
        }
        self->view[0].slot = data_DllKawaigari_000E87C8.slot;
        {
            s32 na = 0;
            s32 nb = 0;
            for (s32 i = 0; i < 68; i++) {
                switch (self->view[0].rec[i].flags & 0xf) {
                case 0:
                    data_DllKawaigari_000E9D58[na].text = data_DllKawaigari_00050C0A[na];
                    data_DllKawaigari_000E87C8.entry[i] = &data_DllKawaigari_000E9D58[na];
                    na++;
                    break;
                default:
                    data_DllKawaigari_000EA010[nb].table = data_DllKawaigari_00057200[nb];
                    data_DllKawaigari_000E87C8.entry[i] = &data_DllKawaigari_000EA010[nb];
                    nb++;
                    break;
                }
            }
        }
        self->view[0].entry = data_DllKawaigari_000E87C8.entry;
        self->view[0].x2c = data_DllKawaigari_000E87C8.x1354;
        self->view[0].x30 = data_DllKawaigari_000E87C8.x1574;
        self->view[0].x34 = data_DllKawaigari_000E87C8.x1578;
        self->xe4 = 0xb4;
        self->x0 = 4;
        self->view[1].num0 = data_DllKawaigari_000EA060.num0;
        self->view[1].rec = data_DllKawaigari_000EA060.rec;
        self->view[1].list = data_DllKawaigari_000EA060.list;
        self->view[1].num1 = data_DllKawaigari_000EA060.num1;
        self->view[1].x10 = data_DllKawaigari_000EA060.x558;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000EA060.tab0[i] = data_DllKawaigari_0004432C[i];
        }
        self->view[1].tab0 = data_DllKawaigari_000EA060.tab0;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000EA060.tab1[i] = data_DllKawaigari_0004432C[i];
        }
        self->view[1].tab1 = data_DllKawaigari_000EA060.tab1;
        data_DllKawaigari_000EA060.names[0] = data_DllKawaigari_0005D218[0];
        data_DllKawaigari_000EA060.names[1] = data_DllKawaigari_0005D218[1];
        data_DllKawaigari_000EA060.names[2] = data_DllKawaigari_0005D218[2];
        data_DllKawaigari_000EA060.names[3] = data_DllKawaigari_0005D218[3];
        data_DllKawaigari_000EA060.names[4] = data_DllKawaigari_0005D218[4];
        self->view[1].names = data_DllKawaigari_000EA060.names;
        for (s32 i = 0; i < 68; i++) {
            data_DllKawaigari_000EA060.slot[i].text = data_DllKawaigari_0005D2AE[i];
        }
        self->view[1].slot = data_DllKawaigari_000EA060.slot;
        {
            s32 na = 0;
            s32 nb = 0;
            for (s32 i = 0; i < 68; i++) {
                switch (self->view[1].rec[i].flags & 0xf) {
                case 0:
                    data_DllKawaigari_000EB5F0[na].text = data_DllKawaigari_00060A76[na];
                    data_DllKawaigari_000EA060.entry[i] = &data_DllKawaigari_000EB5F0[na];
                    na++;
                    break;
                default:
                    data_DllKawaigari_000EB8A8[nb].table = data_DllKawaigari_0006706C[nb];
                    data_DllKawaigari_000EA060.entry[i] = &data_DllKawaigari_000EB8A8[nb];
                    nb++;
                    break;
                }
            }
        }
        self->view[1].entry = data_DllKawaigari_000EA060.entry;
        self->view[1].x2c = data_DllKawaigari_000EA060.x1354;
        self->view[1].x30 = data_DllKawaigari_000EA060.x1574;
        self->view[1].x34 = data_DllKawaigari_000EA060.x1578;
        self->xe4 = 0xb4;
        KgTextViews * self_in_5 = self;
        self_in_5->x0 = 4;
        self->view[2].num0 = data_DllKawaigari_000EB8F8.num0;
        self->view[2].rec = data_DllKawaigari_000EB8F8.rec;
        self->view[2].list = data_DllKawaigari_000EB8F8.list;
        self->view[2].num1 = data_DllKawaigari_000EB8F8.num1;
        self->view[2].x10 = data_DllKawaigari_000EB8F8.x558;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000EB8F8.tab0[i] = data_DllKawaigari_0004432C[i];
        }
        KgTextViews * self_in_6 = self;
        self_in_6->view[2].tab0 = data_DllKawaigari_000EB8F8.tab0;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000EB8F8.tab1[i] = data_DllKawaigari_0004432C[i];
        }
        self->view[2].tab1 = data_DllKawaigari_000EB8F8.tab1;
        const u16 *p = data_DllKawaigari_0006D084[0];
        data_DllKawaigari_000EB8F8.names[0] = p + 0;
        const u16 * p_in = p;
        data_DllKawaigari_000EB8F8.names[1] = p_in + 15;
        data_DllKawaigari_000EB8F8.names[2] = p + 30;
        data_DllKawaigari_000EB8F8.names[3] = p + 45;
        const u16 * p_in_3 = p;
        data_DllKawaigari_000EB8F8.names[4] = p_in_3 + 60;
        const u16 * p_in_2 = p;
        data_DllKawaigari_000EB8F8.names[5] = p_in_2 + 75;
        self->view[2].names = data_DllKawaigari_000EB8F8.names;
        for (s32 i = 0; i < 68; i++) {
            data_DllKawaigari_000EB8F8.slot[i].text = data_DllKawaigari_0006D138[i];
        }
        self->view[2].slot = data_DllKawaigari_000EB8F8.slot;
        {
            s32 na = 0;
            s32 nb = 0;
            for (s32 i = 0; i < 68; i++) {
                switch (self->view[2].rec[i].flags & 0xf) {
                case 0:
                    data_DllKawaigari_000ECE90[na].text = data_DllKawaigari_0006D930[na];
                    data_DllKawaigari_000EB8F8.entry[i] = &data_DllKawaigari_000ECE90[na];
                    na++;
                    break;
                }
            }
        }
        self->view[2].entry = data_DllKawaigari_000EB8F8.entry;
        self->view[2].x2c = data_DllKawaigari_000EB8F8.x1358;
        self->view[2].x30 = data_DllKawaigari_000EB8F8.x1578;
        self->view[2].x34 = data_DllKawaigari_000EB8F8.x157c;
    } else {
        self->xe4 = 0xb4;
        self->x0 = 4;
        KgTextViews * self_in_2 = self;
        self_in_2->view[0].num0 = data_DllKawaigari_000ED1C0.num0;
        KgTextViews * self_in = self;
        self_in->view[0].rec = data_DllKawaigari_000ED1C0.rec;
        self->view[0].list = data_DllKawaigari_000ED1C0.list;
        self->view[0].num1 = data_DllKawaigari_000ED1C0.num1;
        self->view[0].x10 = data_DllKawaigari_000ED1C0.x558;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000ED1C0.tab0[i] = data_DllKawaigari_000750B8[i];
        }
        self->view[0].tab0 = data_DllKawaigari_000ED1C0.tab0;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000ED1C0.tab1[i] = data_DllKawaigari_000750B8[i];
        }
        self->view[0].tab1 = data_DllKawaigari_000ED1C0.tab1;
        data_DllKawaigari_000ED1C0.names[0] = data_DllKawaigari_0007E138[0];
        data_DllKawaigari_000ED1C0.names[1] = data_DllKawaigari_0007E138[1];
        data_DllKawaigari_000ED1C0.names[2] = data_DllKawaigari_0007E138[2];
        data_DllKawaigari_000ED1C0.names[3] = data_DllKawaigari_0007E138[3];
        data_DllKawaigari_000ED1C0.names[4] = data_DllKawaigari_0007E138[4];
        self->view[0].names = data_DllKawaigari_000ED1C0.names;
        for (s32 i = 0; i < 68; i++) {
            data_DllKawaigari_000ED1C0.slot[i].text = data_DllKawaigari_0007E192[i];
        }
        self->view[0].slot = data_DllKawaigari_000ED1C0.slot;
        {
            s32 na = 0;
            s32 nb = 0;
            for (s32 i = 0; i < 68; i++) {
                switch (self->view[0].rec[i].flags & 0xf) {
                case 0:
                    data_DllKawaigari_000EE750[na].text = data_DllKawaigari_0008195A[na];
                    data_DllKawaigari_000ED1C0.entry[i] = &data_DllKawaigari_000EE750[na];
                    na++;
                    break;
                default:
                    data_DllKawaigari_000EEA08[nb].table = data_DllKawaigari_00087F50[nb];
                    data_DllKawaigari_000ED1C0.entry[i] = &data_DllKawaigari_000EEA08[nb];
                    nb++;
                    break;
                }
            }
        }
        self->view[0].entry = data_DllKawaigari_000ED1C0.entry;
        self->view[0].x2c = data_DllKawaigari_000ED1C0.x1354;
        self->view[0].x30 = data_DllKawaigari_000ED1C0.x1574;
        self->view[0].x34 = data_DllKawaigari_000ED1C0.x1578;
        self->xe4 = 0xb4;
        self->x0 = 4;
        self->view[1].num0 = data_DllKawaigari_000EEA58.num0;
        self->view[1].rec = data_DllKawaigari_000EEA58.rec;
        self->view[1].list = data_DllKawaigari_000EEA58.list;
        self->view[1].num1 = data_DllKawaigari_000EEA58.num1;
        self->view[1].x10 = data_DllKawaigari_000EEA58.x558;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000EEA58.tab0[i] = data_DllKawaigari_000750B8[i];
        }
        self->view[1].tab0 = data_DllKawaigari_000EEA58.tab0;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000EEA58.tab1[i] = data_DllKawaigari_000750B8[i];
        }
        self->view[1].tab1 = data_DllKawaigari_000EEA58.tab1;
        data_DllKawaigari_000EEA58.names[0] = data_DllKawaigari_0008DF68[0];
        data_DllKawaigari_000EEA58.names[1] = data_DllKawaigari_0008DF68[1];
        data_DllKawaigari_000EEA58.names[2] = data_DllKawaigari_0008DF68[2];
        data_DllKawaigari_000EEA58.names[3] = data_DllKawaigari_0008DF68[3];
        data_DllKawaigari_000EEA58.names[4] = data_DllKawaigari_0008DF68[4];
        self->view[1].names = data_DllKawaigari_000EEA58.names;
        for (s32 i = 0; i < 68; i++) {
            data_DllKawaigari_000EEA58.slot[i].text = data_DllKawaigari_0008DFC2[i];
        }
        self->view[1].slot = data_DllKawaigari_000EEA58.slot;
        {
            s32 na = 0;
            s32 nb = 0;
            for (s32 i = 0; i < 68; i++) {
                switch (self->view[1].rec[i].flags & 0xf) {
                case 0:
                    data_DllKawaigari_000EFFE8[na].text = data_DllKawaigari_0009178A[na];
                    data_DllKawaigari_000EEA58.entry[i] = &data_DllKawaigari_000EFFE8[na];
                    na++;
                    break;
                default:
                    data_DllKawaigari_000F02A0[nb].table = data_DllKawaigari_00097D80[nb];
                    data_DllKawaigari_000EEA58.entry[i] = &data_DllKawaigari_000F02A0[nb];
                    nb++;
                    break;
                }
            }
        }
        self->view[1].entry = data_DllKawaigari_000EEA58.entry;
        self->view[1].x2c = data_DllKawaigari_000EEA58.x1354;
        self->view[1].x30 = data_DllKawaigari_000EEA58.x1574;
        self->view[1].x34 = data_DllKawaigari_000EEA58.x1578;
        self->xe4 = 0xb4;
        self->x0 = 4;
        self->view[2].num0 = data_DllKawaigari_000F02F0.num0;
        self->view[2].rec = data_DllKawaigari_000F02F0.rec;
        self->view[2].list = data_DllKawaigari_000F02F0.list;
        self->view[2].num1 = data_DllKawaigari_000F02F0.num1;
        self->view[2].x10 = data_DllKawaigari_000F02F0.x558;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000F02F0.tab0[i] = data_DllKawaigari_000750B8[i];
        }
        self->view[2].tab0 = data_DllKawaigari_000F02F0.tab0;
        for (s32 i = 0; i < 136; i++) {
            data_DllKawaigari_000F02F0.tab1[i] = data_DllKawaigari_000750B8[i];
        }
        self->view[2].tab1 = data_DllKawaigari_000F02F0.tab1;
        const u16 *p = data_DllKawaigari_0009DD98[0];
        data_DllKawaigari_000F02F0.names[0] = p + 0;
        data_DllKawaigari_000F02F0.names[1] = p + 9;
        data_DllKawaigari_000F02F0.names[2] = p + 18;
        data_DllKawaigari_000F02F0.names[3] = p + 27;
        data_DllKawaigari_000F02F0.names[4] = p + 36;
        data_DllKawaigari_000F02F0.names[5] = p + 45;
        self->view[2].names = data_DllKawaigari_000F02F0.names;
        for (s32 i = 0; i < 68; i++) {
            data_DllKawaigari_000F02F0.slot[i].text = data_DllKawaigari_0009DE04[i];
        }
        self->view[2].slot = data_DllKawaigari_000F02F0.slot;
        {
            s32 na = 0;
            s32 nb = 0;
            for (s32 i = 0; i < 68; i++) {
                switch (self->view[2].rec[i].flags & 0xf) {
                case 0:
                    data_DllKawaigari_000F1888[na].text = data_DllKawaigari_0009E5FC[na];
                    data_DllKawaigari_000F02F0.entry[i] = &data_DllKawaigari_000F1888[na];
                    na++;
                    break;
                }
            }
        }
        self->view[2].entry = data_DllKawaigari_000F02F0.entry;
        self->view[2].x2c = data_DllKawaigari_000F02F0.x1358;
        self->view[2].x30 = data_DllKawaigari_000F02F0.x1578;
        self->view[2].x34 = data_DllKawaigari_000F02F0.x157c;
    }
    return result;
}
