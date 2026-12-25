#include "Unk_main_vtable_005DB83C.h"

//! 0x002FCF3C _ZN24Unk_main_vtable_005DB83C11SendEntriesEP13Unk_EntryList
void Unk_main_vtable_005DB83C::SendEntries(Unk_EntryList* list) {
    if (m_8.m_Ptr) {
        void** end = list->m_end;
        for (void** p = list->m_begin; p != end; p++) {
            static_cast<Unk_EntrySink*>(m_8.m_Ptr)->OnEntry(*p);
        }
    }
}

//! 0x002FCF9C _ZN24Unk_main_vtable_005DB83C12SendEntriesBEP13Unk_EntryList
void Unk_main_vtable_005DB83C::SendEntriesB(Unk_EntryList* list) {
    if (m_8.m_Ptr) {
        void** end = list->m_end;
        for (void** p = list->m_begin; p != end; p++) {
            static_cast<Unk_EntrySink*>(m_8.m_Ptr)->OnEntry(*p);
        }
    }
}

//! 0x002FCFE4 _ZN24Unk_main_vtable_005DB83C12SendEntriesCEP13Unk_EntryList
void Unk_main_vtable_005DB83C::SendEntriesC(Unk_EntryList* list) {
    if (m_8.m_Ptr) {
        void** end = list->m_end;
        for (void** p = list->m_begin; p != end; p++) {
            static_cast<Unk_EntrySink*>(m_8.m_Ptr)->OnEntry(*p);
        }
    }
}
