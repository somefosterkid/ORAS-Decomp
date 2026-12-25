//! DllField:0x0008EBE0 sub_DllField_0008EBE0
#include "types.h"
#include "DllField/sub_DllField_0008EBE0.h"
#include "DllField/FieldEvActor.h"
#include "DllField/sub_DllField_00001EC0.h"
#include "DllField/sub_DllField_000046C0.h"
#include "DllField/sub_DllField_00084220.h"

extern "C" void sub_DllField_0008EBE0(FieldEvActor *fieldEvActor, s32 value, s32 value2) {
    Unk_DllField_JointSet *set;
    Unk_DllField_JointNode *jointNode;
    Unk_DllField_JointLimit *jointLimit;

    if (fieldEvActor->m_23c == value && value2 == 0) {
        return;
    }
    fieldEvActor->m_23c = value;
    if (value == 0) {
        sub_DllField_00084220(fieldEvActor, 1.0f, 0.34906584f, 0.06981317f);
    } else if (value == 1) {
        sub_DllField_00084220(fieldEvActor, 1.0f, 0.34906584f, (0.8f + (sub_DllField_00001EC0() * 0.1f)) * 0.06981317f);
    } else if (value == 2) {
        sub_DllField_00084220(fieldEvActor, 0.17f, 0.12217305f, 0.0029670598f);
    } else if (value == 3) {
        sub_DllField_00084220(fieldEvActor, 0.17f, 0.017453292f, 0.0029670598f);
    } else if (value == 4) {
        sub_DllField_00084220(fieldEvActor, 1.0f, 0.6981317f, 0.5235988f);
    } else if (value == 5) {
        sub_DllField_00084220(fieldEvActor, 1.0f, 0.6981317f, 1.3962634f);
    } else if (value == 6) {
        sub_DllField_00084220(fieldEvActor, 1.0f, 0.34906584f, 0.6981317f);
    }
    switch (fieldEvActor->m_2ec) {
    case 0:
        break;
    case 1: {
        const f32 &k = 0.0034906585f; // needed for the match
        const char *name = "Spine2";
        if (fieldEvActor->m_1d8 != 0 && (set = fieldEvActor->m_d8) != 0) {
            jointNode = sub_DllField_000046C0(set, name);
            if (jointNode != 0) {
                jointLimit = jointNode->m_10;
                if (jointLimit != 0) {
                    jointLimit->m_4 = k;
                    jointLimit->m_c = 0.017453292f;
                    if (jointLimit->m_0 != 1) {
                        jointLimit->m_5c = 0.017453292f;
                    }
                    jointLimit->m_8 = -0.017453292f;
                    if (jointLimit->m_0 != 1) {
                        jointLimit->m_58 = -0.017453292f;
                    }
                }
            }
        }
        break;
    }
    }
}
