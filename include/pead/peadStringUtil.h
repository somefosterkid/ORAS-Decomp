#pragma once
#include "types.h"

// pead is the namespace in the game's RTTI (N4pead14SafeStringBaseIcE8iteratorE).
extern const char data_005BFF38;         // the empty string a SafeString gives past its end
extern "C" int sub_003018C8(int c);    // tolower

namespace pead {

template <typename T>
class SafeStringBase {
public:
    class iterator {
    public:
        iterator(const SafeStringBase* string, s32 index) : mString(string), mIndex(index) {}
        virtual ~iterator() {}
        __forceinline const T& operator*() const { return mString->at(mIndex); }
        iterator& operator++() {
            mIndex = mIndex + 1;
            return *this;
        }
        iterator& operator+=(s32 n) {
            mIndex = mIndex + n;
            return *this;
        }
        __forceinline s32 getIndex() const { return mIndex; }

    private:
        const SafeStringBase* mString;
        s32 mIndex;
    };

    SafeStringBase() {}
    explicit SafeStringBase(const T* top) : mStringTop(top) {}
    virtual ~SafeStringBase() {}

    iterator begin() const { return iterator(this, 0); }
    __forceinline const T* cstr() const {
        assureTerminationImpl_();
        return mStringTop;
    }
    __forceinline s32 calcLength() const {
        assureTerminationImpl_();
        s32 length = 0;
        while (length <= cMaximumLength && mStringTop[length] != 0) {
            ++length;
        }
        if (length > cMaximumLength) {
            return 0;
        }
        return length;
    }
    __forceinline const T& at(s32 index) const {
        s32 length = calcLength();
        if (index < 0 || index > length) {
            return data_005BFF38;
        }
        return mStringTop[index];
    }

protected:
    static const s32 cMaximumLength = 0x40000;
    virtual void assureTerminationImpl_() const {}
    const T* mStringTop;
};

typedef SafeStringBase<char> SafeString;

// A SafeString that owns a writable buffer.
template <typename T>
class BufferedSafeStringBase : public SafeStringBase<T> {
public:
    BufferedSafeStringBase() {}
    __forceinline BufferedSafeStringBase(T* buffer, s32 size) : SafeStringBase<T>(buffer), mBufferSize(size) {
        getMutableStringTop_()[mBufferSize - 1] = 0;
        clear();
    }
    __forceinline T* getMutableStringTop_() { return const_cast<T*>(this->mStringTop); }
    __forceinline void clear() { getMutableStringTop_()[0] = 0; }

protected:
    s32 mBufferSize;
};

// The buffer is part of the object.
template <s32 L>
class FixedSafeString : public BufferedSafeStringBase<char> {
public:
    FixedSafeString();  // out of line: code.bin:0x0056B168 is the 32 character one

private:
    char mBuffer[L];
};

}  // namespace pead

// The sign in front of a number: 1 or -1, and the iterator is moved past it.
extern "C" void sub_main_003B7C7C(s32* sign, pead::SafeString::iterator* it);
// The radix from a "0", "0x" or "0b" prefix.
extern "C" bool sub_main_003B7D1C(s32* radix, pead::SafeString::iterator* it, const pead::SafeString& str);

namespace pead {

template <typename T>
struct IntegerInfo;
template <> struct IntegerInfo<s8> {
    typedef u8 Unsigned;
    static s8 min() { return -0x7F - 1; }
    static s8 max() { return 0x7F; }
};
template <> struct IntegerInfo<u8> {
    typedef u8 Unsigned;
    static u8 min() { return 0; }
    static u8 max() { return 0xFF; }
};
template <> struct IntegerInfo<s16> {
    typedef u16 Unsigned;
    static s16 min() { return -0x7FFF - 1; }
    static s16 max() { return 0x7FFF; }
};
template <> struct IntegerInfo<u16> {
    typedef u16 Unsigned;
    static u16 min() { return 0; }
    static u16 max() { return 0xFFFF; }
};
template <> struct IntegerInfo<s32> {
    typedef u32 Unsigned;
    static s32 min() { return -0x7FFFFFFF - 1; }
    static s32 max() { return 0x7FFFFFFF; }
};
template <> struct IntegerInfo<u32> {
    typedef u32 Unsigned;
    static u32 min() { return 0; }
    static u32 max() { return 0xFFFFFFFF; }
};
template <> struct IntegerInfo<s64> {
    typedef u64 Unsigned;
    static s64 min() { return -0x7FFFFFFFFFFFFFFFLL - 1; }
    static s64 max() { return 0x7FFFFFFFFFFFFFFFLL; }
};
template <> struct IntegerInfo<u64> {
    typedef u64 Unsigned;
    static u64 min() { return 0; }
    static u64 max() { return 0xFFFFFFFFFFFFFFFFULL; }
};

class StringUtil {
public:
    // radix <= 0: taken from the string's prefix
    template <typename T>
    static bool tryParseNumber(T* out, const SafeString& str, s32 radix);

private:
    template <typename U>
    static bool tryParseDigits(U* out, SafeString::iterator& it, s32 radix);
    template <typename T>
    static bool tryParseDecimal(T* out, SafeString::iterator& it, s32 sign);
};

template <typename U>
bool StringUtil::tryParseDigits(U* out, SafeString::iterator& it, s32 radix) {
    const U max = IntegerInfo<U>::max();
    U value = 0;
    bool found = false;
    const U limit = max / radix;
    for (;;) {
        s8 c = sub_003018C8(*it);
        s32 digit;
        if (c <= '9') {
            digit = c - '0';
        } else if (static_cast<u32>(c - 'a') <= 5) {
            digit = c - 'a' + 10;
        } else {
            break;
        }
        if (digit < 0 || radix <= digit) {
            break;
        }
        if (value > limit) {
            return false;
        }
        const U scaled = value * radix;
        if (max - digit < scaled) {
            return false;
        }
        value = digit + scaled;
        ++it;
        found = true;
    }
    if (!found) {
        return false;
    }
    if (out) {
        *out = value;
    }
    return true;
}

template <typename T>
__forceinline bool StringUtil::tryParseDecimal(T* out, SafeString::iterator& it, s32 sign) {
    T value = 0;
    const T min = IntegerInfo<T>::min();
    const T max = IntegerInfo<T>::max();
    bool found = false;
    const T minLimit = min / 10;
    const T maxLimit = max / 10;
    for (;;) {
        char c = *it;
        if (c > '9') {
            break;
        }
        s32 digit = c - '0';
        if (digit < 0) {
            break;
        }
        if (value < minLimit || value > maxLimit) {
            return false;
        }
        const T scaled = value * 10;
        if (sign < 0) {
            if (min + digit > scaled) {
                return false;
            }
        } else {
            if (max - digit < scaled) {
                return false;
            }
        }
        found = true;
        ++it;
        value = scaled + sign * digit;
    }
    if (!found) {
        return false;
    }
    if (out) {
        *out = value;
    }
    return true;
}

template <typename T>
bool StringUtil::tryParseNumber(T* out, const SafeString& str, s32 radix) {
    s32 sign;
    SafeString::iterator it = str.begin();
    sub_main_003B7C7C(&sign, &it);
    if (radix <= 0 && !sub_main_003B7D1C(&radix, &it, str)) {
        return false;
    }
    if (radix == 10) {
        return tryParseDecimal(out, it, sign);
    } else {
        typename IntegerInfo<T>::Unsigned value;
        if (!tryParseDigits(&value, it, radix)) {
            return false;
        }
        *out = value * sign;
        return true;
    }
}

}  // namespace pead
