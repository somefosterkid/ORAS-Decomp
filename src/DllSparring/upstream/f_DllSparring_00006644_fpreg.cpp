//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSparring/unsorted/f_DllSparring_00006644.cpp
// file: src/main/unsorted/f_DllSparring_00006644__DllSparring_0x00006644.cpp
// Steps of game, field and other screens. All names are guesses.
#include "types.h"
#include "DllSparring/upstream/f_DllSparring_00006644_classes.h"

//! DllSparring:0x00006644 f_DllSparring_00006644
extern "C" {
void f_DllSparring_00000458(void* memory);
void f_DllSparring_00000438(void* memory);
void f_DllSparring_00000410(void* file);
void* f_DllSparring_00000460(void* random);
void* f_DllSparring_000154A8(void* list);
}
template <class T> static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

inline void operator delete(void* memory) {
    f_DllSparring_00000438(memory);
}

static inline void DropFile(void* file) {
    if (file != 0) {
        f_DllSparring_00000410(file);
    }
}

static void EndRows(Unk_RowSet* set) {
    for (s32 i = 0; i < set->count; i++) {
        if (set->Get(i) != 0) {
            set->Get(i)->Delete();
            set->Get(i) = 0;
        }
    }
    f_DllSparring_00000458(set->rows);
    f_DllSparring_00000458(set->ids);
    f_DllSparring_00000458(set->names);
}

static inline void EndOne(Unk_Block* block) {
    if (block != 0) {
        f_DllSparring_00000410(block->data);
        f_DllSparring_00000438(block);
    }
}

extern "C" void f_DllSparring_00006644(Unk_SparringWork_f_DllSparring_00006644* me) {
    Unk_RowSet* rows = me->rows;
    if (rows != 0) {
        EndRows(rows);
        f_DllSparring_00000438(rows);
        me->rows = 0;
    }
    Unk_CellSet* cells = me->cells;
    if (cells != 0) {
        for (s32 i = 0; i < cells->count; i++) {
            if (cells->cells[i].part != 0) {
                cells->cells[i].part->Delete();
            }
        }
        if (cells->owner != 0) {
            cells->owner->Delete();
        }
        f_DllSparring_00000458(cells->cells);
        f_DllSparring_00000438(cells);
        me->cells = 0;
    }
    SafeDelete(me->block14C);
    if (me->block15C != 0) {
        Unk_Block* old = me->block15C;
        f_DllSparring_00000458(old->data);
        f_DllSparring_00000438(old);
        me->block15C = 0;
    }
    Unk_Files_f_DllSparring_00006644* files = me->files;
    if (files != 0) {
        DropFile(files->file[0]);
        DropFile(files->file[1]);
        DropFile(files->file[2]);
        f_DllSparring_00000438(files);
        me->files = 0;
    }
    Unk_Holder_f_DllSparring_00006644* holder = me->holder;
    if (holder != 0) {
        if (holder->random != 0) {
            f_DllSparring_00000438(f_DllSparring_00000460(holder->random));
        }
        f_DllSparring_00000438(holder);
        me->holder = 0;
    }
    if (me->memory16C != 0) {
        f_DllSparring_00000438(me->memory16C);
        me->memory16C = 0;
    }
    Unk_Two* two = me->two;
    if (two != 0) {
        EndOne(two->first);
        EndOne(two->second);
        f_DllSparring_00000438(two);
        me->two = 0;
    }
    if (me->part != 0) {
        me->part->Delete();
        me->part = 0;
    }
    if (me->random != 0) {
        f_DllSparring_00000438(f_DllSparring_00000460(me->random));
        me->random = 0;
    }
    Unk_View_f_DllSparring_00006644* view = me->view;
    if (view != 0) {
        for (s32 i = 0; i < view->count; i++) {
            Unk_Block* item = view->items[i];
            if (item != 0) {
                DropFile(item->data);
                f_DllSparring_00000438(item);
                view->items[i] = 0;
            }
        }
        if (view->first != 0) {
            view->first->Delete();
        }
        if (view->second != 0) {
            view->second->Delete();
        }
        f_DllSparring_00000458(view->items);
        f_DllSparring_00000458(view->unk_8);
        f_DllSparring_00000438(view);
        me->view = 0;
    }
    if (me->list != 0) {
        f_DllSparring_00000438(f_DllSparring_000154A8(me->list));
        me->list = 0;
    }
    if (me->memory184 != 0) {
        f_DllSparring_00000438(me->memory184);
        me->memory184 = 0;
    }
    SafeDelete(me->block188);
}

