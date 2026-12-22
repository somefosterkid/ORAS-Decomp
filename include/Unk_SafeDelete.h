#ifndef INCLUDE_UNK_SAFEDELETE_H
#define INCLUDE_UNK_SAFEDELETE_H

// delete a member object and clear the pointer. The destructors of the game inline this: the code gets it right only as a
// function taking the pointer by reference (g6t1204: DllConfig 2FBC/2F48/3A20/3A94).
template <class T>
inline void SafeDelete(T *&p)
{
    if (p != 0) {
        delete p;
        p = 0;
    }
}

// the same for a member whose release is its virtual slot 1 (g6t1214: DllGameClearSave CE4, a type with no destructor)
template <class T>
inline void SafeRelease(T *&p)
{
    if (p != 0) {
        p->vf1();
        p = 0;
    }
}

// delete a member object, the pointer stays as it is (g6t1346: btl::app destructors 97364, 98EA8, A3A90). With the reference the
// vptr store stays before the first load, and the deleting destructor calls the complete one instead of inlining it.
template <class T>
inline void DeleteMember(T *&p)
{
    if (p != 0) {
        delete p;
    }
}

#endif
