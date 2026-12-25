//@flags: fpreg
//! 0x0034152C sub_main_0034152C
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCDF8.h"
#include "Unk_main_vtable_005DCEC4.h"
#include "Unk_main_vtable_005DCED4.h"
#include "main/Unk_Rec28_004E7328.h"

extern "C" const u8 data_0058BC9E[17];  // how many answers each question has

static inline void GetQuestions(const Unk_Rec28_004E7328 *rec, u8 *questions) {
    questions[0] = rec->m_question0;
    questions[1] = rec->m_question1;
    questions[2] = rec->m_question2;
    questions[3] = rec->m_question3;
    questions[4] = rec->m_question4;
    questions[5] = rec->m_question5;
}

static inline void GetAnswers(const Unk_Rec28_004E7328 *rec, u8 *answers) {
    answers[0] = rec->m_answer0;
    answers[1] = rec->m_answer1;
    answers[2] = rec->m_answer2;
    answers[3] = rec->m_answer3;
    answers[4] = rec->m_answer4;
    answers[5] = rec->m_answer5;
}

static __forceinline void AddAnswer(Unk_main_vtable_005DCEC4 *lines, const u8 &index, const u8 &question, const u8 &answer, s32 selectable) {
    Unk_main_ProfileLinePos pos = lines->NextPos();
    lines->Add(new (lines->m_4->m_4) Unk_main_vtable_005DCED4(pos, lines->m_30, question, answer, selectable, index));
}

extern "C" void sub_main_0034152C(Unk_main_vtable_005DCDF8 *self, s32 selectable, const Unk_Rec28_004E7328 *rec) {
    u8 questions[6];
    u8 answers[6];
    GetQuestions(rec, questions);
    GetAnswers(rec, answers);
    for (u32 i = 0; i < 6; i++) {
        if (selectable == 0 && questions[i] == 0) {
            continue;
        }
        if (questions[i] >= 17 || answers[i] >= data_0058BC9E[questions[i]] || questions[i] == 8) {
            continue;
        }
        if (self->m_80) {
            if (questions[i] == 6) {
                if (answers[i] == 3 || answers[i] == 5 || answers[i] == 0) {
                    continue;
                }
            } else if (questions[i] == 16) {
                if (answers[i] == 2 || answers[i] == 3) {
                    continue;
                }
            }
        }
        AddAnswer(self->m_7c, i, questions[i], answers[i], selectable);
    }
}
