//! 0x0047DEF8 _ZN24Unk_main_vtable_005E10283vf7Ev
#include "Unk_main_vtable_005E1028.h"
#include "Unk_main_vtable_005E1014.h"
#include "main/Unk_main_0049A658.h"
#include "main/sub_main_004C7224.h"
#include "main/sub_main_00132378.h"
#include "main/sub_main_0034FEB0.h"
#include "main/sub_main_0047C0F8.h"

void Unk_main_vtable_005E1028::vf7()
{
    Unk_main_0049A658_File file;
    Unk_main_vtable_005E0FD0_Source *source;
    Unk_PoolArchive *archive;
    Unk_PoolArchiveHandle *handle;
    void *allocation;

    if (m_flag == 1) {
        switch (m_state) {
        case 3:
            m_state = 4;
            break;
        case 2:
        case 5:
            vf9();
            m_state = 6;
            break;
        }
    }
    s8 state = m_state;
    m_flag = 0;
    switch (state) {
    case 4:
        if (vf13()) {
            m_state = 7;
            vf9();
            m_state = 6;
        }
        return;
    case 2:
        source = m_source;
        archive = source->m_14;
        if (archive != 0 && (handle = archive->m_4, handle != 0)) {
            if (sub_main_004C7224(handle->m_4, &archive->m_8) != 0 && archive->m_8.m_00 != 0) {
                if (source->m_14 != 0) {
                    vf8();
    case 3:
                    if (vf13()) {
                        allocation = m_allocation;
                        if (allocation && m_size) {
                            sub_main_0036B7BC(&file);
                            sub_main_0036B674(&file, m_pair.m_heap, allocation, m_size, &m_allocation);
                            if (sub_main_0014B904(&file)) {
                                sub_main_0011F074(0, 0, 0);
                            }
                            m_size = sub_main_00132378(allocation);
                            sub_main_0034FEB0(static_cast<u8 *>(m_allocation), m_size, m_pair.m_heap);
                            sub_main_00139DA4(allocation);
                            sub_main_0036B7D8(&file);
                            sub_main_0047C0F8(m_pair.m_image, static_cast<u8 *>(m_allocation), m_size);
                        }
                        vf14();
                        m_state = 5;
                        return;
                    }
                }
            }
        }
        break;
    }
}
