// 0x104b898d MATCH flags=/Gy /O2 /Oy /G5 size=39
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct TypeDesc {
    uchar  kind   : 5; 
    uchar  f5     : 2; 
    uchar  isMod  : 1; 
    uchar  cv     : 2; 
    uchar  f10    : 3; 
    uchar  b5     : 1; 
    uchar  f14    : 2; 
    uchar  q0     : 2; 
    uchar  q2     : 1; 
    uchar  q3     : 1; 
    uchar  q4     : 4; 
    uchar  flags3;     
    TypeDesc* next;    
    void*  sym;        

    int  isAggregate();    
    int  isSimpleType();   
    int  isRefOrEnum();    
    bool isFlagBit5();     
    bool isPair201();      
    bool isPair202();      
    int  getQualBits();    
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
    void swapWith(TripleInit* other); 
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

struct FlagZeroObj {
    uint  f0; 
    uchar f4; 
    uint  f8; 
    uint  fc; 
    FlagZeroObj(); 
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
    int   writeBytes(const void* src, uint n); 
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

struct ShortList {
    short count;    
    short pad2;     
    uint  items[1]; 
};

struct ShortListIter {
    ShortList* list; 
    short      idx;  
    uint       cur;  
};

struct Block10 {
    uint data[10]; 
};

struct CopySrc10 {
    uint    pad0[2]; 
    Block10 blk;     
};

struct Block7 {
    uint data[7]; 
};

struct Holder7 {
    uint   pad0[3]; 
    Block7 blk;     
    void copyFrom(const Block7* src); 
};

struct PairHolder {
    uint pad0; 
    uint f4;   
    uint f8;   
    void setFrom(const PairInit* p); 
};

struct BoolPtr {
    bool  valid; 
    void* ptr;   
    BoolPtr(void* p); 
};

struct PopNode {
    uchar    pad0[0x18];
    PopNode* prev; 
};

struct PopStack {
    uchar    pad0[0x20c];
    PopNode* top; 
    void pop();   
};

struct ShortPtrObj {
    ushort f0; 
    void*  f4; 
    ShortPtrObj(ushort a); 
};

struct SpecRec {
    ushort kind; 
    ushort srcA; 
    ushort srcB; 
    ushort pad6; 
    uint   ptr;  
    void initPair(const PairInit* a, const ushort* b); 
};

struct BitFlagObj {
    uchar pad0[0x58];
    uchar f58; 
    uchar f59; 
    uchar f5a; 
    uchar f5b; 
    void setF58Bit2(uchar v); 
    void setF58Bit5(uchar v); 
    void setF59Bit6(uchar v); 
    void setF59Bit7(uchar v); 
    void setF5aBit1(uchar v); 
    void setF5bBit5(uchar v); 
};

struct SpanSum {
    uchar pad0[0x20];
    uint  base; 
    uint  len;  
};

struct CondAdd {
    uint   val;  
    ushort flag; 
};

struct OffsetObj {
    uchar pad0[0x1c];
    uint  off; 
};

struct PtrChainA {
    uchar pad0[0x28];
    struct Inner {
        uchar pad0[0x08];
        struct Sub {
            uchar pad0[0x08];
            uint* target; 
        }* sub; 
        Sub* subC; 
    }* inner; 
};

struct KeyNode4 {
    uint      pad0; 
    uint      key;  
    uint      pad8; 
    KeyNode4* next; 
};

struct KeyList4 {
    KeyNode4* head; 
    KeyNode4* find(uint key); 
};

struct KeyNode0 {
    uint      key;        
    uchar     pad4[0x10]; 
    KeyNode0* next;       
};

struct KeyList0 {
    uchar     pad0[0x22c];
    KeyNode0* head; 
    KeyNode0* find(uint key); 
};

struct IterLink {
    uint      pad0; 
    uint      pad4; 
    uint*     ptr;  
};

struct IterState {
    uint      f0; 
    uint      f4; 
    IterLink* f8; 
    bool resetTo(IterLink* p); 
};

struct SymOffInfo {
    uchar pad0[0x30];
    uint  off; 
};

struct SymWrap {
    uchar       pad0[0x28];
    SymOffInfo* info; 
};

struct CBitVecPod {
    uint* words;  
    uint  nWords; 
    uint  f8;     
    CBitVecPod() {
        words = 0;
        nWords = 0;
        f8 = 0;
    }
};

struct NestedOwner {
    uint       f0; 
    CBitVecPod bv; 
    NestedOwner(uint a); 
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

struct FlagArray {
    uint   pad0;  
    uint   pad4;  
    uchar* flags; 
    void** ptrs;  
    int isEmpty(int idx); 
};

struct KindDNode8 {
    uint        kind; 
    uint        pad4; 
    KindDNode8* next; 
};

struct KindDNodeC {
    uint        kind; 
    uint        pad4; 
    uint        pad8; 
    KindDNodeC* next; 
};

struct RangePair {
    uint pad0; 
    uint pad4; 
    uint lo;   
    uint hi;   
};

struct RangePairHolder {
    uchar      pad0[0x408];
    RangePair* rp; 
    void getPair(uint* outLo, uint* outHi); 
};

struct BufStreamState {
    uchar* cur;   
    int    avail; 
    uchar* start; 
    uchar  flags; 
    void reset(); 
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

struct SetDword18 { uchar pad[0x18]; uint v; void set(uint x); };

void SetDword18::set(uint x);

struct SetDword50 { uchar pad[0x50]; uint v; void set(uint x); };

void SetDword50::set(uint x);

struct SetDword38 { uchar pad[0x38]; uint v; void set(uint x); };

void SetDword38::set(uint x);

struct SetByte34 { uchar pad[0x34]; uchar v; void set(uchar x); };

void SetByte34::set(uchar x);

struct SetByte56 { uchar pad[0x56]; uchar v; void set(uchar x); };

void SetByte56::set(uchar x);

struct SetDword3C { uchar pad[0x3c]; uint v; void set(uint x); };

void SetDword3C::set(uint x);

struct SetDword04 { uchar pad[0x04]; uint v; void set(uint x); };

void SetDword04::set(uint x);

struct SetDword24 { uchar pad[0x24]; uint v; void set(uint x); };

void SetDword24::set(uint x);

struct HasPtr14 { uchar pad[0x14]; void* p; int has(); };

int HasPtr14::has();

struct HasPtr1C { uchar pad[0x1c]; void* p; int has(); };

int HasPtr1C::has();

struct TripleZero084 {
    uint f0; uint f4; uint f8;
    void zero();
};

void TripleZero084::zero();

struct WordAtC { uchar pad[0x0c]; int v; };

int subEightAtC(WordAtC* p);

struct Chain34 {
    uint pad0;
    struct Mid {
        struct Leaf {
            uchar pad0[0x34];
            uchar flag : 1; 
        }* leaf;
    }* mid;
    uchar getFlag();
};

uchar Chain34::getFlag();

struct Tag31 {
    uchar tag; 
    uchar pad1[0x0f];
    Tag31* inner; 
};

Tag31* unwrap31(Tag31* p);

struct Bit10Obj { uchar pad0; uchar b1; bool hasBit4(); };

bool Bit10Obj::hasBit4();

struct OffSum48 { uint pad0; uint f4; ushort f8; };

uint sumOff48(OffSum48* p);

struct Bit25Obj { uchar pad[0x25]; uchar b25; };

int bit25Plus1(Bit25Obj* p);

struct TwoFrom14 {
    struct Node {
        uchar pad0[0x10];
        uint  f10; 
        uint  f14; 
    };
    struct Wrap {
        uchar pad0[0x14];
        Node* node; 
    }* wrap;
    uint f4; 
    uint f8; 
    void load();
};

void TwoFrom14::load();

struct SetDword108 { uchar pad[0x108]; uint v; int set(uint x); };

int SetDword108::set(uint x);

struct ZeroBuf100 { uint words[0x100]; ZeroBuf100(); };

ZeroBuf100::ZeroBuf100();

struct ListLen14 {
    uchar pad0[0x14];
    ListLen14* next; 
};

int listLen14(ListLen14* p);

struct SetFlag40 { uchar pad[0xf0]; uchar flags; int set(); };

int SetFlag40::set();

int eqDwordPtr(uint* a, uint* b);

struct Either14Or1C {
    uchar pad0[0x14];
    void* p14; 
    uint  pad18;
    void* p1c; 
    int hasAny();
};

int Either14Or1C::hasAny();

struct ResetBit2C {
    struct Top {
        uint pad0;
        uint pad4;
        uint* p; 
    }* top; 
    uchar pad4[8];
    uchar flags; 
};

void stepResetBit2(ResetBit2C* s);

struct WalkNodeFA {
    uint        pad0; 
    WalkNodeFA* next; 
    uchar       tag;  
};
struct WalkHolderFA {
    uint        pad0; 
    WalkNodeFA* head; 
    WalkNodeFA* get();
};

WalkNodeFA* WalkHolderFA::get();

struct Toggle5A {
    uchar pad0[0x5a];
    uchar flags; 
    void setBit0(uchar v);
};

void Toggle5A::setBit0(uchar v);

struct CopyW2C {
    ushort pad0[2];
    ushort val; 
};
struct SrcW2C {
    uchar pad0[0x28];
    struct Inner {
        uchar pad0[0x2c];
        ushort val; 
    }* inner; 
};

void fillIfZeroW(CopyW2C* dst, SrcW2C* src);

struct Chain4Load {
    struct D { uchar pad0[0x10]; uint v; };
    struct C { uchar pad0[0x14]; D* d; };
    struct B { uchar pad0[0x14]; C* c; };
    struct A { uchar pad0[0x14]; B* b; }* a; 
    uint pad4;
    uint cache; 
    uint get();
};

uint Chain4Load::get();

struct CopyBlock10 {
    uchar   tag;  
    uchar   pad1[7];
    Block10 blk;  
    CopyBlock10(uchar t, const Block10* src);
};

CopyBlock10::CopyBlock10(uchar t, const Block10* src);

struct DecNode0 {
    uint      key;   
    DecNode0* next;  
    int       count; 
};
struct DecList0 {
    DecNode0* head; 
    DecNode0* find(uint key) {
        for (DecNode0* p = head; p; p = p->next)
            if (p->key == key)
                return p;
        return 0;
    }
    void dec(uint key);
};

void DecList0::dec(uint key);

struct Node214 {
    uchar    pad0[0x10];
    uint     k10;  
    Node214* next; 
};
struct List22C {
    uchar     pad0[0x22c];
    Node214*  head; 
    Node214*  findByK10(uint key);
};

Node214* List22C::findByK10(uint key);

struct Sum4Packed {
    uint   f0; 
    ushort f4; 
    ushort pad6;
    uint   f8; 
    uint   fc; 
};

uint sum4Packed(Sum4Packed* p);

struct TwoPacked {
    ushort a; 
    ushort pad2;
    ushort b; 
};

uint sumTwoPacked(TwoPacked* p);

struct EqPair { uint f0; uint f4; };

int eqPair(EqPair* a, EqPair* b);

struct Eq48 { uint pad0; uint f4; ushort f8; };

int eq48(Eq48* a, Eq48* b);

struct Eq814 { uint pad0[2]; uint f8; uint padc; uint pad10; uint f14; };

int eq814(Eq814* a, Eq814* b) {
    return (a->f8 == b->f8 && a->f14 == b->f14) ? 1 : 0;
}
