//@flags: fpreg
//! 0x00340CFC sub_main_00340CFC
#include "types.h"
#include "main/Unk_main_00340CFC.h"
void *CroSceneHeapAlloc(void *heap, u32 size);
Unk_main_00340CFC_Game *sub_0014E380();
extern "C" s32 sub_main_004E7320(const void *p);
extern "C" u32 sub_main_00200C94(u32 *file, s32 id, void *buf, u32 size);
extern "C" u32 sub_main_0033A360(void);
extern "C" void sub_main_003422AC(void *self, const u16 *str, Unk_main_Heap *heap, s32 id, s32 a4, s32 a5);
extern "C" const u16 *sub_main_004A6EB8(void *p);
extern "C" void sub_main_00139DA4(void *p);

extern "C" void sub_main_00340CFC(Unk_main_00340CFC_Self *self, Unk_main_00340CFC_Owner *owner, const void *src)
{
    void *buf = CroSceneHeapAlloc(owner->m_08, 0x40000);
    if (buf != 0) {
        u32 result = sub_main_00200C94(&self->m_8c, sub_main_004E7320(src), buf, 0x40000);
        if ((s32)(result & 0x80000000) >= 0) {
            u32 kind = sub_main_0033A360();
            sub_main_003422AC(self->m_7c, self->m_90[kind], self->m_1098->m_4, 0xc, 0, 0);
            sub_main_003422AC(self->m_7c, self->m_890[kind], self->m_1098->m_4, 0xd, 0, 0);
        } else {
            void *data = sub_0014E380()->m_1c->m_0c;
            sub_main_003422AC(self->m_7c, sub_main_004A6EB8(data), self->m_1098->m_4, 0xc, 0, 0);
            sub_main_003422AC(self->m_7c, sub_main_004A6EB8(data), self->m_1098->m_4, 0xd, 0, 0);
        }
        sub_main_00139DA4(buf);
    }
}
