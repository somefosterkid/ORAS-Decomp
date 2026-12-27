//~ DllStatus:0x00003934 sub_DllStatus_00003934
// twin of DllStatus:0x0000C97C sub_DllStatus_0000C97C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllStatus/Unk_DllStatus_Page.h"




#include "DllStatus/Unk_DllStatus_PageItems.h"
#include "DllStatus/StatusPageOps.h"
#include "DllStatus/sub_DllStatus_000001E0.h"
#include "DllStatus/sub_DllStatus_00000528.h"
class Unk_DllStatus_TextBuf;
extern "C" void sub_DllStatus_00000190(int a, int b, int c);
extern "C" void sub_DllStatus_00000198(Unk_DllStatus_PageMenu* menu, s8 a1);
extern "C" void sub_DllStatus_000001A0(Unk_DllStatus_PageMenu* menu, s32 id, s32 on);
extern "C" void sub_DllStatus_000001A8(Unk_DllStatus_PageMenu* menu, s32 id, s32 on);
extern "C" void sub_DllStatus_000001C8(Unk_DllStatus_PageMenu* menu, int v);
extern "C" void sub_DllStatus_000001D0(Unk_DllStatus_PageMenu* menu);
extern "C" s32 sub_DllStatus_00000218(s32 a);
extern "C" Unk_DllStatus_TextBuf* sub_DllStatus_00000508(Unk_DllStatus_PaneTool* tool, s32 a1);
extern "C" void sub_DllStatus_00000518(Unk_DllStatus_PageMenu* menu, Unk_DllStatus_TextBuf* text);
extern "C" void sub_DllStatus_00005E6C(Unk_DllStatus_PageWork* w, s32 a, s32 b, s32 item);
extern const Unk_DllStatus_PageNext data_DllStatus_000100A0;
static __forceinline void Call1(Unk_DllStatus_PageMenu* const &a0, Unk_DllStatus_PageLayout* const &a1) { sub_DllStatus_00000500(a0, a1, 0x6F); }
extern "C" s32 sub_DllStatus_00003934(Unk_DllStatus_Page *arg0) {
    
    Unk_DllStatus_TextBuf* temp_r0_2;
    
    
    
    
    Unk_DllStatus_MessageData* temp_r6;
    
    
    
    
    s32 afret0;
    
    
    
    
    s32 temp_r0 = arg0->m_34;
    switch (temp_r0) {
    default:
        sub_DllStatus_00000190(0, 0, 0);
        return 1;
    case 0:
        Call1(arg0->m_28, sub_DllStatus_00000200(&arg0->m_1C->m_layout, 0));
        temp_r6 = data_DllStatus_00015530[3];
        temp_r0_2 = sub_DllStatus_00000508(sub_DllStatus_000003C8(&arg0->m_1C->m_layout), 0);
        sub_DllStatus_00000510(temp_r6, 0x35, temp_r0_2);
        sub_DllStatus_00000518(arg0->m_28, temp_r0_2);
        sub_DllStatus_00000198(arg0->m_28, arg0->m_24);
        sub_DllStatus_000001A0(arg0->m_28, 1, 1);
        sub_DllStatus_000001A0(arg0->m_28, 0xB, 0);
        sub_DllStatus_000001A0(arg0->m_28, 0xD, 0);
        sub_DllStatus_000001A0(arg0->m_28, 0x1F, 0);
        sub_DllStatus_000001A0(arg0->m_28, 0, 0);
        sub_DllStatus_000001A0(arg0->m_28, 0x20, 0);
        sub_DllStatus_000001A0(arg0->m_28, 0x21, 0);
        sub_DllStatus_000001A8(arg0->m_28, 1, 0);
        sub_DllStatus_000001A8(arg0->m_28, 0, 0);
        sub_DllStatus_000001C8(arg0->m_28, 1);
        sub_DllStatus_000001D0(arg0->m_28);
        arg0->m_34 = arg0->m_34 + 1;
    case 1:
        afret0 = sub_DllStatus_00000210(arg0->m_10);
        if (sub_DllStatus_00000218(afret0) != 0) {
            s32 temp_r5 = sub_DllStatus_00000210(arg0->m_10);
            s32 temp_r5_c = temp_r5;
            s32 temp_r6_2 = sub_DllStatus_00000220(temp_r5_c);
            sub_DllStatus_00005E6C(arg0->m_1C, temp_r6_2, sub_DllStatus_00000228(temp_r5_c), arg0->m_1C->m_8C);
        } else {
            Unk_DllStatus_PageWork * temp_r6_3 = arg0->m_1C;
            s32 temp_r5_2 = temp_r6_3->m_8C;
            s32 temp_r5_2_c = temp_r5_2;
            s32 v = sub_DllStatus_00000458(temp_r6_3->m_1C, temp_r5_2_c);
            s32 v_in = v;
            sub_DllStatus_00000520(temp_r6_3->m_1C, v_in);
            sub_DllStatus_00000200(&temp_r6_3->m_layout, 0);
            sub_DllStatus_00000528(temp_r6_3->m_18, 1);
            sub_DllStatus_000001E0(0x6000A, 0, -1, 0);
            Unk_DllStatus_PageWork * temp_r0_3 = arg0->m_1C;
            if (temp_r0_3->m_88 != temp_r5_2_c) {
                temp_r0_3->m_88 = temp_r5_2_c;
            }
            Unk_DllStatus_PageWork **part = &arg0->m_1C;
            { Unk_DllStatus_PageWork * c65_0 = *part; c65_0->m_9C = 1; }
            Unk_DllStatus_PageWork * temp_r6_4 = *part;
            sub_DllStatus_00000200(&temp_r6_4->m_layout, 0);
            sub_DllStatus_00000350(sub_DllStatus_00000348(&temp_r6_4->m_layout), 0, 0x4A, 0);
            {
                Unk_DllStatus_PageWork * c60_0 = arg0->m_1C;
                arg0->m_22 = c60_0->m_80[temp_r5_2_c];
            }
            arg0->m_34 = arg0->m_34 + 1;
        }
        return 0;
    case 2:
        if (sub_DllStatus_00000530(arg0->m_1C->m_1C) != 0) {
            const Unk_DllStatus_PageNext* p_data_DllStatus_000100A032 = &data_DllStatus_000100A0;
            arg0->SetNext((*p_data_DllStatus_000100A032));
        }
        return 0;
    }
}