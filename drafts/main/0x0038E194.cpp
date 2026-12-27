//@flags: fpreg
//! 0x0038E194 sub_main_0038E194
#include "types.h"
#include "Unk_Registry.h"
#include "main/Unk_main_sub_0038E194.h"
#include "Unk_main_vtable_005DDF5C.h"
#include "Unk_main_vtable_005DDDFC.h"
#include "Unk_main_vtable_005DDDB8.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_main_vtable_005DDE98.h"

extern "C" __softfp void sub_main_0038E194(Unk_main_0038E194_Owner *owner, Unk_main_0038E194_Context *context,
                                           Unk_main_0038E194_Arg2 *arg2, Unk_main_0038E194_Source *source, f32 value)
{
    u32 h3;
    {
        Unk_main_0038E194_Info info;
        for (s32 i = 0; i < source->Num1C(); i++) {
            if (owner->m_38->m_num0 < owner->m_38->m_max0) {
                Unk_main_Heap *heap = context->m_heap;
                Unk_main_0038E194_NodeA *node = new (heap) Unk_main_0038E194_NodeA;
                node->Setup(context, arg2, source, i, &info);
                const int &k0 = 0;
                owner->AddNode(node, 0);
                owner->m_38->m_list0[owner->m_38->m_num0] = node;
                owner->m_38->m_num0++;
                node->SetOwner(owner->m_4, value, 0);
            }
        }
    }
    {
        Unk_main_0038E194_CameraInfo info;
        for (s32 i = 0; i < source->Num44(); i++) {
            Unk_main_0038E194_Table * h1 = owner->m_38;
            if (h1->m_num2 < owner->m_38->m_max2) {
                Unk_main_Heap *heap = context->m_heap;
                Unk_main_0038E194_NodeB *node = new (heap) Unk_main_0038E194_NodeB;
                node->Setup(context, arg2, source, i, &info);
                owner->AddNode(node, 0);
                owner->m_38->m_list2[owner->m_38->m_num2] = node;
                owner->m_38->m_num2++;
                node->SetOwner(owner->m_4, value, 0);
            }
        }
    }
    for (s32 i = 0; i < source->Num4C(); i++) {
        if (owner->m_38->m_num1 < owner->m_38->m_max1) {
            Unk_main_Heap *heap = context->m_heap;
            Unk_main_0038E194_Owner * owner_in = owner;
            Unk_main_0038E194_NodeC *node = new (heap) Unk_main_0038E194_NodeC;
            node->Setup(context, arg2, source, i, 0);
            owner_in->AddNode(node, 0);
            owner_in->m_38->m_list1[owner_in->m_38->m_num1] = node;
            owner_in->m_38->m_num1++;
            f32 h0 = value;
            f32 h2 = h0;
            node->SetOwner(owner_in->m_4, h2, 0);
        }
    }
    for (s32 i = 0; i < source->Num54(); i++) {
        if (owner->m_38->m_num3 < owner->m_38->m_max3) {
            Unk_main_0038E194_Context * h4 = context;
            Unk_main_Heap *heap = h4->m_heap;
            Unk_main_0038E194_NodeD *node = new (heap) Unk_main_0038E194_NodeD;
            node->Setup(context, arg2, source, i);
            owner->AddNode(node, 0);
            owner->m_38->m_list3[owner->m_38->m_num3] = node;
            owner->m_38->m_num3++;
            node->SetOwner(owner->m_4, value, 0);
        }
    }
    for (s32 i = 0; i < source->Num5C(); i++) {
        u8* p_max45 = &owner->m_38->m_max4;
        if (owner->m_38->m_num4 < (*p_max45)) {
            Unk_main_Heap *heap = context->m_heap;
            Unk_main_0038E194_NodeE *node = new (heap) Unk_main_0038E194_NodeE;
            node->Setup(context, arg2, source, i);
            owner->m_38->m_list4[owner->m_38->m_num4] = node;
            owner->m_38->m_num4++;
            h3 = owner->m_4;
            node->m_14 = 0;
            node->m_18 = h3;
            node->m_10.m_value = value;
        }
    }
}
