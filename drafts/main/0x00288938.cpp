//! 0x00288938 f_main_00288938
// fuzzy twin of DllField:0x000A7FB8 f_DllField_000A7FB8 (tools/g6/fuzzytwin.py, similarity 0.308)
#include "proto/sub_004C9138.h"
#include "DllField/FieldA6b.h"

void* sub_00151D10(void* a, void* b);
#include "proto/sub_0010E060.h"
int sub_00366D34(void* obj, void* a);
int sub_001256F4();
void f_DllField_00012014(void* p);
#include "proto/f_DllField_00070880.h"
int sub_0012FAD8(void* mgr, int id);
#include "proto/sub_0014D580.h"

// owned plain object

int sub_003560F0(void* p);
int sub_001EEFB4(void* p);
int sub_004C7224(void* a, void* b);
void f_DllField_00086FA0(FieldVec38* out, void* a, FieldSrc7C* b, int c);
void sub_003F26B8(void* q, FieldVec38* v);
void sub_003F3168(void* q);
void f_DllField_000A320C(FieldQueue* q);

bool f_main_00288938(FieldProbe* self)
{
    if (self->m_pF8) {
        if (sub_003560F0(self->m_pF8))
            return false;
    }
    if (self->m_p104) {
        if (!sub_001EEFB4(self->m_p104))
            return false;
    }
    return sub_004C7224(sub_0010E060(self->m_p10->m_p08->m_p14), self->m_4c) != 0;
}

void sub_0043EF60(void* p);
void sub_0014EA9C(int a, int b, int c);
int f_DllField_000B4620(FieldPick* self);

int sub_0034CC1C(void* p);
int sub_004C5410(void* p);

void sub_00462D5C(FieldWorldSub* w, int a);
void sub_0043F078(void* p, int a, int b);
void sub_0043D8D0(void* p);
void sub_0012CD18(void* p, int a);

u32 sub_004C6C98(FieldEntryList* l);
FieldEntry* sub_004C6EF8(FieldEntryList* l, u32 i);
int sub_004C6CCC(FieldEntryList* l, u32 i);
void f_DllField_000735FC(void* a, FieldSlot12* s);
void f_DllField_0007320C(FieldHub* h);

FieldReqSink* sub_0036A88C(void* p);