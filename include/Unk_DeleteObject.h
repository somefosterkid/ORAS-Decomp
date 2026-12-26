// g6t8198: delete an object a view owns and clear the member. The member is taken by reference: the first load then stays
// behind the vptr stores of the destructor (DllPorocCase:0x0000CFB4, DllUSSecretBase:0x0000B2DC). The name is a guess.
#ifndef INCLUDE_UNK_DELETEOBJECT_H
#define INCLUDE_UNK_DELETEOBJECT_H

template <class T> static __forceinline void DeleteObject(T *&object) {
    if (object) {
        delete object;
        object = 0;
    }
}

#endif
