// 0x10454d21 MATCH flags=/Gy /O2 /Oy /G5 size=52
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

extern uint g_w6g2_save;

uint getSave();

struct W6G2_Desc {
    uchar pad[0x18];
    uint f18;
    void* f1c;
    uint f20, f24;
    uint f28;
    void init40();
};
void w6g2_cb40();

void W6G2_Desc::init40();

extern uint g_w6g2_tab70[];
struct W6G2_Desc70 {
    uchar pad[0x10];
    uint idx;
    uint off;
    uint f18;
    uint f1c, f20, f24;
    uint f28;
    void init70();
};

void W6G2_Desc70::init70();

struct W6G2_Ctor3 {
    uint f4, f8, fc;
    virtual void v0();
    W6G2_Ctor3(uint a, uint b, uint c);
};

W6G2_Ctor3::W6G2_Ctor3(uint a, uint b, uint c);

struct W6G2_Ctor2 {
    uint f4;
    uchar f8;
    uint fc;
    uint f10;
    virtual void v0();
    W6G2_Ctor2(uchar a, uint b);
};

W6G2_Ctor2::W6G2_Ctor2(uchar a, uint b);

struct W6G2_Ctor3b {
    uint f4;
    uchar f8;
    uint fc;
    uint f10;
    uint f14;
    uint f18;
    uint f1c;
    virtual void v0();
    W6G2_Ctor3b(uint a, uchar b, uint c);
};

W6G2_Ctor3b::W6G2_Ctor3b(uint a, uchar b, uint c);

struct W6G2_Ent16 { uint f0, f4, f8, fc; };
extern int g_w6g2_stkTop;
extern W6G2_Ent16* g_w6g2_stkArr;

int findStkTop(unsigned long key);

extern int g_w6g2_refCnt;
struct W6G2_BufZero {
    uchar* cur;
    uint f4;
    uchar* base;
    void resetIfIdle();
};

void W6G2_BufZero::resetIfIdle();

extern int g_w6g2_gA, g_w6g2_gB, g_w6g2_gC, g_w6g2_gD, g_w6g2_gE;

void resetWhenIdle();

extern uint g_w6g2_s0, g_w6g2_s1, g_w6g2_s2;
extern uchar g_w6g2_sb0, g_w6g2_sb1;

void saveFive(uint a, uint b, uchar c, uchar d, uint e);

extern uint g_w6g2_k0, g_w6g2_k1, g_w6g2_k2, g_w6g2_k3;
struct W6G2_KeyIn { uint f0, f4, f8; };
struct W6G2_KeyOut { uint f0, f4; W6G2_KeyIn* f8; int isSpecialKey(); };

int W6G2_KeyOut::isSpecialKey();

struct W6G2_CtorBf {
    uint f4, f8;
    uchar padc : 2;
    uchar flag : 1;
    uint f10;
    virtual void v0();
    W6G2_CtorBf(uint a, uchar b);
};

W6G2_CtorBf::W6G2_CtorBf(uint a, uchar b);

struct W6G2_CtorBf2 {
    uint f4, f8;
    uchar mode : 2;
    uchar flag : 1;
    virtual void v0();
    W6G2_CtorBf2(uchar m, uchar b);
};

W6G2_CtorBf2::W6G2_CtorBf2(uchar m, uchar b);

extern uchar g_w6g2_defHi;
struct W6G2_TagNode {
    uchar b0;
    uchar b1;
    uchar b2;
    uchar b3;
    uint f4;
    uint f8;
    uint fc;
    uint f10;
    ushort w14;
};

void resetTagNode(W6G2_TagNode* p);

struct W6G2_Str20 {
    char c;
    uchar pad[19];
};
extern W6G2_Str20 g_104d2840[];

int countStr20() {
    W6G2_Str20* p = g_104d2840;
    while (p->c) p++;
    return p - g_104d2840;
}

extern uint g_w6g2_tpl7[7];
struct W6G2_Init50 {
    uint f[20];
    W6G2_Init50(uint a, uint b);
};

W6G2_Init50::W6G2_Init50(uint a, uint b);

extern uchar g_w6g2_tdTabA[];
extern uchar g_w6g2_tdTabB[];
struct W6G2_TdLk {
    ushort w0;
    int lookup();
};

int W6G2_TdLk::lookup();

struct W6G2_HdrW { ushort w0; };
struct W6G2_DescB {
    uchar pad0[0xc];
    W6G2_HdrW* hdr;
    uchar pad10[8];
    uint f18;
    void* f1c;
    uint f20, f24;
    uint f28;
    uchar pad2c[0x23];
    uchar b4f;
    void setup();
};
void w6g2_cb10();

void W6G2_DescB::setup();

struct W6G2_DNode {
    uint f0;
    W6G2_DNode* next; 
};
struct W6G2_DList {
    uint f0;
    W6G2_DNode* head;
    W6G2_DNode* tail;
};
struct W6G2_Ctx2c {
    uchar pad[0x2c];
    W6G2_DList* list;
    uint f30; 
};
struct W6G2_FlagObj { uint f0, f4, f8; };
struct W6G2_CtxSlot {
    W6G2_Ctx2c* ctx;
    uchar pad[0x1c];
};
extern int g_w6g2_ctxIdx2;
extern W6G2_CtxSlot g_w6g2_ctxSlots[];

void appendToCurCtx(W6G2_DNode* n);
