//@flags: fpreg
//! DllSparring:0x00008300 _ZN19SparringMemberTable4LoadEP13Unk_main_Heapjjjjjjjjjjj
#include "types.h"
#include "DllSparring/SparringMemberRecord.h"
#include "DllSparring/SparringArchive.h"

extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" void *sub_DllSparring_00000408(Unk_main_Heap *heap, u32 size);

static __forceinline void Read(SparringArchive *archive, u32 file, void *dst) {
    if (file != 0xFFFF) {
        archive->Read(file, dst);
    }
}

void SparringMemberTable::Load(Unk_main_Heap *heap, u32 course, u32 headArc, u32 memberArc,
                               u32 helperArc, u32 stepArc, u32 helperStepArc, u32 phaseArc, u32 helperPhaseArc,
                               u32 shotArc, u32 volleyArc, u32 pathArc) {
    m_head = static_cast<SparringMemberHead *>(sub_DllSparring_00000408(heap, sizeof(SparringMemberHead)));
    m_records = static_cast<SparringMemberRecord *>(sub_DllSparring_00000408(heap, sizeof(SparringMemberRecord) * 4));
    m_helpers = static_cast<SparringHelperRecord *>(sub_DllSparring_00000408(heap, sizeof(SparringHelperRecord) * 4));
    SparringArchive *heads = new (heap, 1) SparringArchive(heap, headArc, 1);
    SparringArchive *members = new (heap, 1) SparringArchive(heap, memberArc, 1);
    SparringArchive *helpers = new (heap, 1) SparringArchive(heap, helperArc, 1);
    SparringArchive *steps = new (heap, 1) SparringArchive(heap, stepArc, 1);
    SparringArchive *helperSteps = new (heap, 1) SparringArchive(heap, helperStepArc, 1);
    SparringArchive *phases = new (heap, 1) SparringArchive(heap, phaseArc, 1);
    SparringArchive *helperPhases = new (heap, 1) SparringArchive(heap, helperPhaseArc, 1);
    SparringArchive *shots = new (heap, 1) SparringArchive(heap, shotArc, 1);
    SparringArchive *volleys = new (heap, 1) SparringArchive(heap, volleyArc, 1);
    SparringArchive *paths = new (heap, 1) SparringArchive(heap, pathArc, 1);
    Read(heads, course, m_head);
    for (s32 i = 0; i < 4; i++) {
        if (m_head->m_members[i].m_id == 0xFFFF) {
            continue;
        }
        Read(members, m_head->m_members[i].m_id, &m_records[i]);
        Read(phases, m_records[i].m_phaseFile, m_records[i].m_phases);
        Read(phases, m_records[i].m_angryPhaseFile, m_records[i].m_angryPhases);
        for (s32 k = 0; k < 10; k++) {
            Read(steps, m_records[i].m_phases[k].m_8, &m_records[i].m_steps[k]);
            Read(steps, m_records[i].m_angryPhases[k].m_8, &m_records[i].m_angrySteps[k]);
        }
        for (s32 k = 0; k < 3; k++) {
            Read(steps, m_records[i].m_d8[k], &m_records[i].m_4ac[k]);
        }
        Read(steps, m_records[i].m_de, &m_records[i].m_518);
        Read(steps, m_records[i].m_downFile, &m_records[i].m_downStep);
        Read(steps, m_records[i].m_hitFile, &m_records[i].m_hitStep);
        Read(steps, m_records[i].m_16, &m_records[i].m_584);
        if (m_records[i].m_helperFile != 0xFFFF) {
            Read(helpers, m_records[i].m_helperFile, &m_helpers[i]);
            Read(helperPhases, m_helpers[i].m_phaseFile, m_helpers[i].m_phases);
            for (s32 k = 0; k < 10; k++) {
                Read(helperSteps, m_helpers[i].m_phases[k].m_stepFile, &m_helpers[i].m_steps[k]);
            }
            Read(helperSteps, m_helpers[i].m_downFile, &m_helpers[i].m_downStep);
            Read(helperSteps, m_helpers[i].m_hitFile, &m_helpers[i].m_hitStep);
            Read(helperSteps, m_helpers[i].m_16, &m_helpers[i].m_584);
        }
        for (s32 k = 0; k < 10; k++) {
            if (m_records[i].m_phases[k].m_8 != 0xFFFF && m_records[i].m_steps[k].m_kind >= 4 && m_records[i].m_steps[k].m_kind < 0x54) {
                Read(shots, m_records[i].m_steps[k].m_kind - 4, &m_records[i].m_shots[k]);
                m_records[i].m_volleys[k].m_count = 0;
            } else if (m_records[i].m_phases[k].m_8 != 0xFFFF && m_records[i].m_steps[k].m_kind >= 0x54) {
                Read(volleys, m_records[i].m_steps[k].m_kind - 0x54, &m_records[i].m_volleys[k]);
                for (s32 j = 0; j < m_records[i].m_volleys[k].m_count; j++) {
                    Read(paths, m_records[i].m_volleys[k].m_shots[j].m_effect, &m_records[i].m_paths[k][j]);
                }
                m_records[i].m_shots[k].m_kind = 0xFFFF;
            } else {
                m_records[i].m_shots[k].m_kind = 0xFFFF;
                m_records[i].m_volleys[k].m_count = 0;
            }

            if (m_records[i].m_angryPhases[k].m_8 != 0xFFFF && m_records[i].m_angrySteps[k].m_kind >= 4 && m_records[i].m_angrySteps[k].m_kind < 0x54) {
                Read(shots, m_records[i].m_angrySteps[k].m_kind - 4, &m_records[i].m_angryShots[k]);
                m_records[i].m_angryVolleys[k].m_count = 0;
            } else if (m_records[i].m_angryPhases[k].m_8 != 0xFFFF && m_records[i].m_angrySteps[k].m_kind >= 0x54) {
                Read(volleys, m_records[i].m_angrySteps[k].m_kind - 0x54, &m_records[i].m_angryVolleys[k]);
                for (s32 j = 0; j < m_records[i].m_angryVolleys[k].m_count; j++) {
                    Read(paths, m_records[i].m_angryVolleys[k].m_shots[j].m_effect, &m_records[i].m_angryPaths[k][j]);
                }
                m_records[i].m_angryShots[k].m_kind = 0xFFFF;
            } else {
                m_records[i].m_angryShots[k].m_kind = 0xFFFF;
                m_records[i].m_angryVolleys[k].m_count = 0;
            }

            if (m_helpers[i].m_phases[k].m_rate != 0 && m_helpers[i].m_steps[k].m_18 != 0) {
                if (m_helpers[i].m_steps[k].m_kind < 4) {
                    sub_DllSparring_00000238(0, 0, 0);
                }
                Read(shots, m_helpers[i].m_steps[k].m_kind - 4, &m_helpers[i].m_shots[k]);
            } else {
                m_helpers[i].m_shots[k].m_kind = 0xFFFF;
                m_helpers[i].m_volleys[k].m_count = 0;
            }
        }
    }
    delete heads;
    delete members;
    delete helpers;
    delete steps;
    delete helperSteps;
    delete phases;
    delete helperPhases;
    delete shots;
    delete volleys;
    delete paths;
}
