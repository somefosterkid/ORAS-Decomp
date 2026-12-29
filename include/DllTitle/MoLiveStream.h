#ifndef DLLTITLE_MOLIVESTREAM_H
#define DLLTITLE_MOLIVESTREAM_H

#include "types.h"
#include "DllTitle/MoLiveContainers.h"

// MoLive::Stream is an RTTI name; the other names here are guesses.
namespace MoLive {
class Allocator;
}
namespace MoLive {

// one row of the stream list of the file header
struct StreamInfo {
    u32 m_index;
    u32 m_size;
    u32 m_8;
    u32 m_C;
    u32 m_10;
};

struct StreamTable {
    __forceinline StreamTable() : m_count(0) {}

    u32 m_count;
    StreamInfo m_infos[256];
};

// one buffered packet of a stream
struct PacketInfo {
    __forceinline PacketInfo() : m_size(0), m_total(0), m_11(0) {}

    u64 m_time;
    u32 m_size;
    u32 m_total;
    u8 m_kind;
    u8 m_11;
};

typedef LinkedPtr<PacketInfo> PacketPtr;

// a stretch of a buffer
struct Span {
    __forceinline u32 Size() const { return m_end - m_begin; }
    __forceinline void Set(const u8 *begin, const u8 *end)
    {
        m_begin = begin;
        m_end = end;
    }

    const u8 *m_begin;
    const u8 *m_end;
};

// a packet in the ring: the second stretch is used when the packet wraps around the end of the ring
struct SpanPair {
    Span m_first;
    Span m_second;
};

// what one stream index has buffered
class StreamBuffer {
public:
    __forceinline StreamBuffer(Allocator *alloc)
        : m_alloc(alloc), m_4(alloc, 4), m_1C(alloc), m_2C(alloc, 1), m_44(alloc, 0), m_54(alloc), m_64(0), m_68(true)
    {
    }

    Allocator *m_alloc;
    RingBuffer<u8> m_4;
    Vector<PacketPtr> m_1C;
    RingBuffer<PacketPtr> m_2C;
    PacketPtr m_44;  // the packet being filled
    Vector<u8> m_54;
    u32 m_64;
    bool m_68;  // the stream was declared by the packet read last
};

class Stream {
public:
    __forceinline Stream() : m_index(-1) {}
    virtual ~Stream();
    virtual int Write(u8 *to);
    virtual int Read(const u8 *from, u32 size);
    virtual int HasIndex();
    virtual int IsEqual(const Stream *o);
    virtual void CopyFrom(const Stream *o);

    u32 m_4;
    u32 m_size;
    Allocator *m_alloc;
    StreamBuffer *m_buffer;
    u32 m_index;
};

// StreamVideo, StreamAudio and StreamCodec are RTTI names, the member names are guesses. The numbers of the file are
// big endian.
enum VideoCodec {
    VIDEO_CODEC_0
};
enum AudioCodec {
    AUDIO_CODEC_0
};

template <class C>
class StreamCodec : public Stream {
public:
    u8 m_codec;  // a C
};

class StreamVideo : public StreamCodec<VideoCodec> {
public:
    virtual int Write(u8 *to);

    u16 m_1A;
    u16 m_1C;
    u16 m_1E;
    u16 m_20;
    u8 m_22;
    u8 m_23;
};

class StreamAudio : public StreamCodec<AudioCodec> {
public:
    virtual int Write(u8 *to);

    u32 m_rate;
    u32 m_channels;
};

// RTTI: MoLive::StreamTimeline; the member names are guesses
class StreamTimeline : public Stream {
public:
    __forceinline StreamTimeline(Allocator *alloc, StreamBuffer *buffer)
    {
        m_4 = 4;
        m_size = 2;
        m_alloc = alloc;
        m_buffer = buffer;
    }
    virtual ~StreamTimeline();

    u32 m_18;
};

__forceinline void WriteBe16(u8 *to, u16 v)
{
    const u8 *from = reinterpret_cast<const u8 *>(&v);
    to[0] = from[1];
    to[1] = from[0];
}

__forceinline void WriteBe32(u8 *to, u32 v)
{
    const u8 *from = reinterpret_cast<const u8 *>(&v);
    to[0] = from[3];
    to[1] = from[2];
    to[2] = from[1];
    to[3] = from[0];
}

typedef LinkedPtr<Stream> StreamPtr;
}  // namespace MoLive

namespace MoLive {

// a StreamPtr as the stream map holds it: the same layout, its destructor (DllTitle:0x0000F03C) is called
class MapStreamPtr {
public:
    __forceinline MapStreamPtr(Allocator *alloc, Stream *p) : m_alloc(alloc), m_ptr(p), m_prev(this), m_next(this) {}
    __forceinline MapStreamPtr(const MapStreamPtr &o) : m_alloc(o.m_alloc), m_ptr(o.m_ptr)
    {
        m_next = o.m_next;
        m_next->m_prev = this;
        m_prev = &o;
        o.m_next = this;
    }
    ~MapStreamPtr();

    Allocator *m_alloc;
    Stream *m_ptr;
    mutable const MapStreamPtr *m_prev;
    mutable const MapStreamPtr *m_next;
};

typedef Tree<u32, StreamPtr> StreamTree;
typedef Map<u32, MapStreamPtr> StreamMap;
typedef Buffer<StreamPtr> StreamPtrBuffer;
typedef Vector<StreamPtr> StreamPtrVector;

// makes the Stream of a chunk id: a table of functions by id
struct StreamMaker {
    u32 m_0;
    Stream *(*m_make)(Allocator *alloc, StreamBuffer *buffer);
};

struct StreamFactory;
typedef Tree<u32, StreamMaker> StreamMakerTree;

}  // namespace MoLive

extern "C" void sub_DllTitle_00018E0C(MoLive::StreamFactory *factory);  // enters the makers of all known streams
extern "C" void sub_DllTitle_0001D5D8(MoLive::StreamMakerTree *tree, MoLive::StreamMakerTree::Node *node);
extern "C" void sub_DllTitle_0001D5E8(MoLive::StreamTree *tree, MoLive::StreamTree::Node *node);
extern "C" MoLive::StreamMap::Node *sub_DllTitle_0000E8EC(MoLive::StreamMap *map);

namespace MoLive {

struct StreamFactory {
    __forceinline StreamFactory(Allocator *alloc) : m_alloc(alloc), m_makers(alloc, sub_DllTitle_0001D5D8)
    {
        sub_DllTitle_00018E0C(this);
    }

    Allocator *m_alloc;
    StreamMakerTree m_makers;
};

}  // namespace MoLive

extern "C" int sub_DllTitle_0000F8EC(const u8 *from, u32 *value, u32 *pos, u32 end);
extern "C" int sub_DllTitle_0000F860(MoLive::StreamFactory *factory, u32 id, MoLive::Stream **stream, MoLive::StreamBuffer *buffer);
extern "C" void sub_DllTitle_0000F1E0(MoLive::StreamFactory *factory, MoLive::Stream *to, const MoLive::Stream *from);
extern "C" int sub_DllTitle_0001BEE0(MoLive::StreamFactory *factory, const MoLive::Stream *a, const MoLive::Stream *b);
extern "C" bool sub_DllTitle_0000F220(MoLive::StreamBuffer *buffer, u32 index, const MoLive::StreamTable *table);
extern "C" MoLive::Pair<MoLive::StreamMap::Node *, bool> sub_DllTitle_0000F0A8(MoLive::StreamMap *map, const MoLive::StreamMap::Value &value);
extern "C" bool sub_DllTitle_000113F4(MoLive::Vector<MoLive::PacketPtr> *vector, const MoLive::PacketPtr &value);
extern "C" void sub_DllTitle_000116FC(MoLive::Buffer<MoLive::PacketPtr> *buffer, u32 from, u32 to);
extern "C" void sub_DllTitle_00010738(MoLive::StreamPtrBuffer *buffer, u32 from, u32 to);
extern "C" void sub_DllTitle_00010B34(MoLive::StreamTree *tree, MoLive::StreamTree::Node *node);
extern "C" MoLive::StreamTree::Node *sub_DllTitle_0001B7C0(MoLive::StreamTree::Node *node);
extern "C" MoLive::StreamTree::Node *sub_DllTitle_0001B844(MoLive::StreamTree::Node *node);
extern "C" int sub_DllTitle_0000E65C(const MoLive::Stream *self, u8 *to);  // Stream::Write
extern "C" void sub_DllTitle_0000EF74(MoLive::StreamTree::Node **link);

inline void *operator new(__typeof__(sizeof(0)) size, MoLive::Allocator *alloc) throw() { return alloc->Alloc(size); }

#endif
