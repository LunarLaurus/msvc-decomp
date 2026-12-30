// 0x10444a96 MATCH flags=/Gy /O2 /Oy /G5 size=72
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

struct W72_BufCtx {
    uint f0, f4, f8;
    ushort fc;
    ushort fe;
    void* f10;
    void* f14;
    W72_BufCtx();
};

W72_BufCtx::W72_BufCtx();

extern uint g_w72_lowMask;
struct W72_Low2 { uchar pad[2]; uchar b2; };

uint mergeLow2(W72_Low2* p);

struct W72_Sym32 { uchar b0; uchar pad[2]; uchar b3; };

bool isSymSpecial(W72_Sym32* s);

struct W72_Slot8 { uint f0, f4; };
extern uint g_w72_slotVal;
extern W72_Slot8 g_w72_slots[10];

void initSlots10();

struct W72_Ctor3 {
    uint f4, f8, fc;
    virtual void v0();
    W72_Ctor3(uint a, uint b, uint c);
};

W72_Ctor3::W72_Ctor3(uint a, uint b, uint c);

struct W72_Ctor2 {
    uint f4; uchar f8; uint fc; uint f10;
    virtual void v0();
    W72_Ctor2(uchar a, uint b);
};

W72_Ctor2::W72_Ctor2(uchar a, uint b);

void overwriteU32List(uint* dst, const uint* src);

struct W72_Anc {
    uchar pad[0x18];
    W72_Anc* child;
    W72_Anc* next;
    uchar pad2[0x1c];
    uchar b3c;
    W72_Anc* findFirstNon20();
};

W72_Anc* W72_Anc::findFirstNon20();

struct W72_TopItem { uchar pad[0x14]; uchar b14; };
struct W72_TopArr { ushort count; ushort pad; uint f4; W72_TopItem** arr; };
extern W72_TopArr* g_w72_topArr;

void markTopNode();

struct W72_Src18 { uchar pad[0x18]; short s18; };
struct W72_Dst28 { uchar pad[0x28]; W72_Src18* src; uint tag; uint val; };
extern uint* g_w72_dTab;

void fillDst28(W72_Dst28* d, W72_Src18* s, uint tag);

struct W72_CtxInner { uint f0, f4, f8; };
struct W72_CtxSlot { W72_CtxInner* p; uchar pad[0x19]; uchar b1d; uchar pad2[2]; };
extern int g_w72_ctxIdx;
extern W72_CtxSlot g_w72_ctxs[];
struct W72_HasF0 { uint f0; bool isCurF8(); };

bool W72_HasF0::isCurF8();

struct W72_Sym24 { uchar b0; uchar pad[0x23]; uchar b24; };

int isSym23Tag3(W72_Sym24* s);

struct W72_CtxBf {
    uchar pad[0x1d];
    uchar lo2 : 2;
    uchar pad2[2];
};
extern W72_CtxBf g_w72_ctxBf[];

void setCtxLo2(uchar v);

struct W72_TdStrip {
    ushort w0;
    uchar b2;
    uchar pad3;
    W72_TdStrip* next;
};
struct W72_TdOwner { uint f0, f4; W72_TdStrip* td; int hasFlags60(); };

int W72_TdOwner::hasFlags60();

struct W72_InC { uchar pad[0xc]; uchar padc : 3; uchar bit3 : 1; };
struct W72_WrapInC {
    W72_InC* a;
    W72_InC* b;
    uchar bit0 : 1;
    W72_WrapInC(W72_InC* p);
};

W72_WrapInC::W72_WrapInC(W72_InC* p);

struct W72_Cmp18 { uchar pad[0x18]; uint f18; int cmp(W72_Cmp18* o); };

int W72_Cmp18::cmp(W72_Cmp18* o);

struct W72_L3 { uchar pad[0x14]; uint f14; };
struct W72_L2 { uchar pad[0x10]; W72_L3* f10; };
struct W72_L1 { W72_L2* f0; };
struct W72_L0 { uchar pad[8]; W72_L1* f8; };
struct W72_Sub28 { uchar pad[0x10]; W72_L0* f10; uchar pad2[0x1c]; uint f30; };
struct W72_Root28 { uchar pad[0x28]; W72_Sub28* f28; };

void getDeepPair(W72_Root28* r, uint* out1, uint* out2);

struct W72_U64 { uint lo; uint hi; };
extern uint g_w72_tA, g_w72_tB, g_w72_tC, g_w72_tD;
extern int g_w72_modeSz;

uint pickU64Type(W72_U64* v);

struct W72_NameIn { uchar pad[4]; char name[1]; };
struct W72_NameWrap { uchar pad[8]; W72_NameIn* p; };
extern char* g_w72_r4Cur;
extern char g_w72_r4Buf[];

char* buildR4Name(W72_NameWrap* w);

struct W72_VItem {
    virtual void v0();
    uchar pad[4];
    uchar flag;
    uchar pad2[3];
    W72_VItem* next;
};
struct W72_VHolder { W72_VItem* head; void runAll(); };

void W72_VHolder::runAll();

struct W72_QObj {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int __stdcall query(uint arg, void** out); 
};
struct W72_QWrap {
    uchar pad[0x38];
    uint f38;
    void* query(W72_QObj* o);
};

void* W72_QWrap::query(W72_QObj* o);

struct W72_B6 { uchar b0; };
char* w72_fmtB6(char* out, W72_B6* p);

char* fmtOrX(char* out, W72_B6* p);

struct W72_D3In { uchar pad[8]; uint f8; };
struct W72_D3 { uchar pad[0x14]; W72_D3In** p; };
void w72_fwd4(void* a, void* b, uint c, void* d);

void fwdIfNonNull(void* a, void* b, W72_D3* c, void* d);

extern uchar g_w72_defHi;
struct W72_Hi20 { uchar pad[0x20]; uint f20; };
void w72_init19(uchar* out, W72_Hi20* src);

bool maybeTag19(uchar* out, W72_Hi20* src);

void setKindBits(ushort* p, uchar mode);

struct W72_MapEnt { int key; uchar val; uchar pad[3]; };
extern W72_MapEnt g_104d22fc[];
extern W72_MapEnt g_104d233c[];
extern uchar g_104e25fc[];
extern uchar g_104e2640[];

bool initByteMaps() {
    W72_MapEnt* e;
    if (g_104d22fc[0].key) {
        for (e = g_104d22fc; e->key; e++) {
            g_104e25fc[e->key >> 5] = e->val;
        }
    }
    if (g_104d233c[0].key) {
        for (e = g_104d233c; e->key; e++) {
            g_104e2640[e->key] = e->val;
        }
    }
    return true;
}

struct W72_Ent12 { short a, b, c, d; int e; };
struct W72_EntArr {
    uchar pad[0x11c];
    W72_Ent12* arr;
    uint count;
    int resetAll();
};

int W72_EntArr::resetAll();
