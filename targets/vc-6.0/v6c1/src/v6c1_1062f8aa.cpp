// 0x1062f8aa MATCH flags=/Gy /O2 /Oy /G5 size=161
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct TypeDesc {
    uchar  kind   : 5; 
    uchar  f5     : 2; 
    uchar  isMod  : 1; 
    uchar  cv     : 2; 
    uchar  f10    : 6; 
    uchar  q0     : 2; 
    uchar  q2     : 1; 
    uchar  q3     : 1; 
    uchar  q4     : 4; 
    uchar  flags3;     
    TypeDesc* next;    
    void*  sym;        

    int       isAggregate();       
    int       isConstOrVolatile(); 
    int       isSimpleType();      
    TypeDesc* stripMod();          
    TypeDesc* skipArray();         
    int       getQualBits();       
};

struct TypeSym {
    uchar     pad0[0x14];
    TypeDesc* type; 
};

struct AliasSym {
    uchar     kind;       
    uchar     pad1[0x13]; 
    AliasSym* inner;      
};

struct SLinkNode {
    SLinkNode* next; 
};

struct SLinkHead {
    SLinkNode* head; 
    void push(SLinkNode* node); 
};

struct DualList {
    SLinkNode* freeList; 
    SLinkNode* usedList; 
    void moveHead();     
};

struct TripleInit {
    uint f0; 
    uint f4; 
    uint f8; 
};

struct PairInit {
    uint f0; 
    uint f4; 
};

struct QuadNode {
    uint f0; 
    uint f4; 
    uint f8; 
    uint fc; 
    QuadNode(uint val); 
};

struct WordQuadZero {
    ushort f0; 
    ushort f2; 
    uint   f4; 
    uint   f8; 
    uint   fc; 
    WordQuadZero(); 
};

struct ResetObj {
    uint f0; 
    uint f4; 
    uint f8; 
    uint fc; 
};

struct TargetSlot {
    uchar pad[0x7fc];
    uint  slot; 
};

struct LinkToSlot {
    uint        val;    
    uint        pad4;   
    TargetSlot* target; 
};

struct TokenBufWriter {
    uchar* base; 
    uchar* cur;  
    bool  writeByte(int val);                  
    void  writeShort(short val);               
    int   writeBytes(const void* src, uint n); 
};

struct BufStreamState {
    uchar* cur;   
    int    avail; 
    uchar* start; 
    uchar  flags; 
    void reset(); 
};

struct CBitVec {
    uint* words;  
    uint  nWords; 
    uint  f8;     
    CBitVec();                    
    int  testBit(uint idx);       
    int  clearBit(uint idx);      
    void fillFrom(const uint* p); 
};

struct FlagDesc {
    uint   f0;         
    int    f4;         
    ushort f8;         
    ushort fa;         
    uchar  kind  : 3;  
    uchar  b3    : 1;  
    uchar  b4    : 1;  
    uchar  b5    : 3;  
    FlagDesc(uchar k); 
};

struct PackedItem {
    ushort bits; 
    ushort pad2; 
};

struct PackedArray {
    uint       count;    
    uint       pad4;     
    PackedItem items[1]; 
};

struct ShortList {
    short count;    
    short pad2;     
    uint  items[1]; 
};

struct ShortListIter {
    ShortList* list; 
    short      idx;  
    uint       cur;  
    bool next();     
};

struct TaggedPtr {
    uint ptr; 
    TaggedPtr(void* p, int flag); 
};

struct PairObj {
    uint f0; 
    uint f4; 
    PairObj(uint a, uint b); 
};

struct FlagZeroObj {
    uint  f0; 
    uchar f4; 
    uint  f8; 
    uint  fc; 
    FlagZeroObj(); 
};

struct BitByteObj {
    uint   pad0[3]; 
    uchar* bits;    
    void setBit(int idx); 
    int  getBit(int idx); 
};

struct NextNode {
    uint      pad0; 
    NextNode* next; 
};

struct NextHolder {
    NextNode* cur; 
    bool getNext(NextNode** out); 
};

struct TripleSwap {
    uint f0; 
    uint f4; 
    uint f8; 
    void swapWith(TripleSwap* other); 
};

struct QuadZero04C {
    uint f0; 
    uint f4; 
    uint f8; 
    uint fc; 
    void zero04C(); 
};

struct TripleZero10 {
    uint pad0[4]; 
    uint f10;     
    uint f14;     
    uint f18;     
    void zero();  
};

struct ByteFlag1A1 {
    uchar pad0[0x1a1];
    uchar flag; 
    int setTrue(); 
};

struct PtrSlot134 {
    uchar pad0[0x134];
    uint  val; 
    void setVal(uint v); 
};

struct ResetWin {
    uint f0;  
    uint f4;  
    uint f8;  
    uint fc;  
    uint f10; 
    uint f14; 
    uint f18; 
    void reset(); 
};

struct QuadZero8to14 {
    uint f0;  
    uint f4;  
    uint f8;  
    uint fc;  
    uint f10; 
    uint f14; 
    QuadZero8to14(); 
};

struct Array17Zero {
    uint words[0x11]; 
    Array17Zero(); 
};

struct SlotArrObj {
    uchar pad0[0x38];
    uint  count;    
    uint  items[1]; 
    void append(uint v); 
};

struct StateFlagObj {
    uchar pad0[0x10];
    int   state; 
    uchar pad14[4];
    int   count; 
    uchar pad1c[0x0c];
    void* ptr28; 
    uchar pad2c[0xc4];
    uchar flags; 
    uchar padf1[0x28];
    uchar f119;  
    int incCount();            
    int decCount();            
    int setFlag8(int a);       
    int setFlag10(int a);      
    int setFlag10Void();       
    int setFlag8Void();        
    int setFlag20Cond();       
};

struct CopyTripleMember {
    uint pad0[3]; 
    TripleInit src; 
    TripleInit dst; 
    void copy(); 
};

struct SpanCalcObj {
    uchar pad0[0x18];
    uint  f18; 
    uint  f1c; 
    uchar pad20[0x08];
    uint  f28; 
    uchar pad2c[0x14];
    uint  f40; 
    uint  f44; 
    uint  f48; 
    void recompute(); 
};

struct BitChunkInit {
    uint  pad0;   
    uchar pad4;   
    uchar f5;     
    uchar pad6[2];
    int   bits;   
    uint  f0c;    
    int   bytes;  
    uint  f14;    
    uint  f18;    
    bool init(int nBits, uint extra); 
};

struct RangeSpanEntry {
    uint lo; 
    uint hi; 
    uint f8; 
};

struct RangeSpanMgr {
    uint            base;  
    RangeSpanEntry* arr;   
    uint            idx;   
    uint            padc;  
    uint            outLo; 
    uint            outHi; 
    uint            extra; 
    void update(uint x); 
};

struct PageTable {
    void* pages[1];
    void fill(void* val, uint start, uint len); 
};

struct Entry12 {
    ushort f0; 
    ushort f2; 
    ushort f4; 
    ushort f6; 
    uint   f8; 
};

struct Entry12Table {
    uchar    pad0[0x11c];
    Entry12* arr;   
    uint     count; 
    int get(uint idx, Entry12** out); 
    int resetAll();                   
};

struct SegDesc {
    uchar pad0[0x0c];
    uint  kind; 
    uchar pad10[0x30];
    uint  base; 
    uint  limit;
};

struct SegMapper {
    uchar     pad0[0x3c];
    SegDesc** segs; 
    bool resolve(uint* pAddr); 
};

struct FlagDescFull {
    uint   f0;         
    int    f4;         
    ushort f8;         
    ushort fa;         
    uchar  kind  : 3;  
    uchar  b3    : 1;  
    uchar  b4    : 1;  
    uchar  b5    : 3;  
    void setAll(uchar k, uint a, int b, ushort c, uchar flag); 
};

struct BitVecRaw {
    uint* words;  
    uint  nWords; 
    uint  f8;     
};

struct OpenHashTable {
    uint*     keys;     
    uint      capacity; 
    uchar     pad8[0x10];
    BitVecRaw occupied; 
    BitVecRaw deleted;  
    int find(uint key, int* outIdx); 
};

struct MatchNode {
    uchar      b0;   
    uchar      b1;   
    uchar      pad2[0x0e];
    MatchNode* sub;  
};

struct WordPairRec {
    uchar pad0[0x08];
    uint  val; 
};

struct BitField20 {
    uchar pad0[0x20];
    uint  val; 
};

struct TagCheckRec {
    uchar pad0[0x04];
    uchar val;  
    uchar flag; 
};

struct PtrToPtrNode {
    PtrToPtrNode* next; 
};

struct RawBitfieldNode {
    uchar b0; 
    uchar pad1[0x23];
    uchar b24; 
};

struct TypeModNode {
    uchar        b0;   
    uchar        b1;   
    uchar        b2;   
    uchar        b3;   
    TypeModNode* next; 
    struct Inner {
        uchar        pad0[0x14];
        TypeModNode* type; 
    }* sym; 
};

struct StdOut2 {
    int zeroOut2(uint a, uint* out); 
};

struct StdOut13 {
    int zeroOut3(uint a, uint b, uint* out); 
};

struct StdOut1 {
    int setOne(uint* out); 
};

struct StdOut2B {
    int setTwo(uint a, uint* out); 
};

struct StdOut2_7 {
    int setTwoZero(uint a, uint b, uint c, uint* out2, uint e, uint f, uint* out0); 
};

struct StdOut1_5 {
    int setOneZero(uint a, uint b, uint c, uint* out1, uint* out0); 
};

struct StdOut2_2 {
    void zeroFirst(uint* out, uint b); 
};

struct StdOutBit24 {
    int getLow24(BitField20* p); 
};

struct VtableKick {
    uchar pad0[0xf0];
    uchar flags; 
    virtual void v0(); 
    int kickVirtual(); 
};

struct HasPtr10 {
    uint pad0[4];
    void* ptr; 
    int hasPtr(); 
};

int HasPtr10::hasPtr();

struct BufInit6016 {
    uint   f0;     
    uint   f4;     
    uint   f8;     
    ushort fc;     
    ushort pade;   
    uchar* f10;    
    void*  f14;    
    uchar  pad18[0x6016 - 0x18];
    uchar  buf[4]; 
    void reset();  
};

void BufInit6016::reset();

struct Node214 {
    uint     k0;    
    uint     pad4;  
    uint     pad8;  
    uint     padc;  
    uint     k10;   
    Node214* next;  
};

struct List214 {
    uchar    pad0[0x214];
    Node214* head; 
    Node214* findByK0(uint key);  
    Node214* findByK10(uint key); 
};

Node214* List214::findByK0(uint key);

Node214* List214::findByK10(uint key);

struct TypeCheckB5 {
    uchar b0; 
    uchar b1; 
    uchar b2; 
};

bool isNonSpecialType(TypeCheckB5* t);

struct ClearBufState {
    uchar* cur;   
    uint   pad4;  
    uchar* base;  
    void clear(); 
};

void ClearBufState::clear();

struct SrcCopy23 {
    uint pad0[2]; 
    struct Inner {
        uint pad0;
        uint val; 
    }* inner; 
    uchar padc[0x14];
    uint f20; 
};

struct DstCopy23 {
    uint pad0[2]; 
    uint f8;      
    uint fc;      
    void* f10;    
};

void initDstFromSrc(DstCopy23* dst, SrcCopy23* src);

uint packedArraySum(PackedArray* arr);

struct HashEntryA3 {
    uint pad0;
    uint pad4;
    struct KeyHolder {
        uint pad0;
        uint pad4;
        uint hash; 
    }* key; 
    HashEntryA3* next; 
};

struct HashTableA3 {
    uchar pad0[0x10];
    HashEntryA3*** buckets; 
    uint           mask;    
    void insert(HashEntryA3* node); 
    HashEntryA3** findSlot(HashEntryA3** node); 
};

void HashTableA3::insert(HashEntryA3* node);

HashEntryA3** HashTableA3::findSlot(HashEntryA3** node);

struct BucketNode7B {
    uint          f0;   
    uint          f4;   
    BucketNode7B* next; 
};

struct BucketMap7B {
    uchar          pad0[0x0c];
    ushort         nBuckets; 
    ushort         pade;
    BucketNode7B** buckets;  
};

struct BucketIter7B {
    BucketMap7B*  map;    
    BucketNode7B* cur;    
    uint          idx;    
    uint          outF0;  
    uint          outF4;  
};

bool bucketIterNext(BucketIter7B* it);

short encodeInt64Token(uchar* out, __int64 val) {
    if (val <= 127 && val >= -128) {
        *(ushort*)out = 0x8000;
        out[2] = (uchar)val;
        return 3;
    }
    if (val <= 32767 && val >= -32768) {
        *(ushort*)out = 0x8001;
        *(ushort*)(out + 2) = (ushort)val;
        return 4;
    }
    if (val <= (__int64)2147483647 && val >= (__int64)(-2147483647 - 1)) {
        *(ushort*)out = 0x8003;
        *(int*)(out + 2) = (int)val;
        return 6;
    }
    *(ushort*)out = 0x8009;
    *(__int64*)(out + 2) = val;
    return 10;
}
