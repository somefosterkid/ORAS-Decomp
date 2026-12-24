#ifndef INCLUDE_UNK_DATASTOREKEYVALUEVECTOR_H
#define INCLUDE_UNK_DATASTOREKEYVALUEVECTOR_H
#include "types.h"
#include "Unk_main_RootObject.h"

namespace nn {
namespace nex {
class String {
public:
    String(const String &other);             // code.bin:0018BEE4
    String &operator=(const String &other);  // code.bin:0017F424
    ~String();
    void *unk_0;
    void *unk_4;
};
// vtable code.bin:005D8BC0
class _DDL_DataStoreKeyValue : public Unk_main_RootObject {
public:
    virtual ~_DDL_DataStoreKeyValue();
    String m_key;
    String m_value;
};
// vtable code.bin:005D6EE8
class DataStoreKeyValue : public _DDL_DataStoreKeyValue {
public:
    virtual ~DataStoreKeyValue();
};
}  // namespace nex
}  // namespace nn

struct Unk_DataStoreKeyValueVector {
    nn::nex::DataStoreKeyValue *m_begin;
    nn::nex::DataStoreKeyValue *m_end;
    nn::nex::DataStoreKeyValue *m_capacity;
};
#endif
