// 0x1041b25e MATCH flags=/Gy /O2 /Oy /G5 size=130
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

struct W4BitByte {
    uint pad0[3];
    uchar* bits;
    bool getBit(int idx);
    void setBit(int idx);
};

struct W4SegDesc {
    uchar pad0[0x28];
    uint  base;  
    uchar pad2c[0x10];
    W4BitByte* bv; 
    uchar pad40[0x08];
    uint  limit; 
};

struct W4SegMapper {
    uchar       pad0[0x40];
    W4SegDesc** segs; 
    bool resolveAddr(uint addr);
    bool markAndResolve(uint addr);
};

bool W4SegMapper::markAndResolve(uint addr);

struct W4CondSrc {
    uchar  pad0[0x14];
    uint   val;   
    short  idx;   
    uchar  flags; 
};

extern uint* g_symTbl;
void addIfZeroFlag(CondAdd* p, uint delta);
void fillIfZeroW(void* dst, void* src);

void applyCondAdd(CondAdd* dst, W4CondSrc* src);

struct W4TripleZero084 {
    void zero();
    W4TripleZero084();
};

W4TripleZero084::W4TripleZero084();

struct W4QuadNode {
    uint f0, f4, f8, fc;
    W4QuadNode(uint v);
};

extern W4QuadNode g_qn0;
extern W4QuadNode g_qn1;
extern W4QuadNode g_qn2;
extern W4QuadNode g_qn3;
extern W4QuadNode g_qn4;
extern W4QuadNode g_qn5;
extern W4QuadNode g_qn6;
extern W4QuadNode g_qn7;
extern W4QuadNode g_qn8;
extern W4QuadNode g_qn9;

void initQn0();

void initQn1();

void initQn2();

void initQn3();

void initQn4();

void initQn5();

void initQn6();

void initQn7();

void initQn8();

void initQn9();

struct W4ShortHdr {
    short f0;
    short count; 
};

int shortListBytes(short count);

int shortListBytesOf(W4ShortHdr* p);

struct W4DecList0 {
    void dec(uint key);
};

struct W4DecWrap {
    uchar       pad0[0x1c];
    W4DecList0* list; 
    void dec(uint key);
};

void W4DecWrap::dec(uint key);

extern SegMapper g_segMapper;
extern uint g_segAddr;

bool resolveGlobalSeg();

struct W4ShortWrap {
    void* f0;    
    uint  f4;    
    uint  f8;    
    uchar flags; 
};

void initShortPair2(void* it, ShortList* list);

void resetShortWrap(W4ShortWrap* w, void* p);

struct W4ChainNode {
    uint         pad0[2]; 
    W4ChainNode* link8;   
    uint         padc;    
    W4ChainNode* link10;  
};

struct W4ChainOwner {
    uint*        head; 
    uint         pad4; 
    W4ChainNode* cur;  
    uint get();
    void pushNode(W4ChainNode* n);
    void insertBefore(W4ChainNode* n);
};

void W4ChainOwner::pushNode(W4ChainNode* n);

struct W4SpanNode {
    uint        pad0[5]; 
    W4SpanNode* next;    
};

uint w4_findOff(void* p, SpanSum* s);
uint spanEnd(SpanSum* p);

uint spanRemaining(uchar* owner, SpanSum* s);

struct W4FlagArr {
    int count; 
    int getStart();
    bool isEmpty(int idx);
    int firstEmpty();
};

int W4FlagArr::firstEmpty();

struct W4LinkItem {
    uint        pad0;
    uint        key;  
    uint        pad8;
    uint        padc;
    W4LinkItem* next; 
};

struct W4Iter {
    uint        f0;
    uint        f4;
    W4LinkItem* cur; 
};

struct W4ScopeOwner {
    uint  pad0;
    void* list; 
    uint  pad8[5];
    struct Inner {
        uchar       pad0[0x38];
        W4LinkItem* cur; 
    }* inner; 
    void process(uint key, int flag);
    void runAll();
};

void initShortPair(W4Iter* it, void* list);
bool w4_iterNext(W4Iter* it);

void W4ScopeOwner::runAll();

struct W4Chunk {
    uchar    data[0x7f8];
    W4Chunk* next; 
    uint     used; 
};

struct W4ChunkHolder {
    uint     f0;
    uint     f4;
    W4Chunk* head; 
};

void resetObj(ResetObj* p);

bool chunkMatches(W4ChunkHolder* h, const void* buf, uint len);

struct W4Arena {
    uchar* cur; 
    uchar* end; 
    void grow();
};

struct W4PageItem {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual uint getLen();   
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual uint getStart(); 
};

struct W4PageTable {
    void fill(uint len, void* val);
};

typedef void* (W4PageItem::*W4ItemTransform)(uint start);

struct W4PageList {
    int          count; 
    uint         pad4;  
    W4PageItem** items; 
    W4PageTable* buildPageTable(W4ItemTransform fn);
};

extern W4Arena g_pageArena;

W4PageTable* W4PageList::buildPageTable(W4ItemTransform fn);

struct W4ScopeEntry {
    uchar flag; 
    uchar pad1[3];
    int   kind; 
    uint  pad8;
    uint  padc;
};

struct W4NodePop {
    uint       pad0;
    uint       val;  
    W4NodePop* next; 
};

extern int g_104d2c68;
extern int g_104e493c;
extern int g_104e4924;
extern int g_104e4920;
extern W4ScopeEntry* g_104d2c7c;
extern W4NodePop* g_104e4930;
extern uint g_104d2c80;
void fn_1042c341(PtrToPtrNode** pp);

void unwindScope() {
    int cur = g_104d2c68;
    if (cur != g_104e493c) {
        g_104e4924 = 0;
        for (int i = cur; i > g_104e493c; i--) {
            W4ScopeEntry* e = &g_104d2c7c[i];
            if (e->kind == 3 && e->flag == 0) {
                e->flag = 1;
                g_104e4924++;
                g_104e4920 = i;
            }
        }
        g_104d2c68 = g_104e493c;
    }
    g_104d2c80 = g_104e4930->val;
    fn_1042c341((PtrToPtrNode**)&g_104e4930);
}

extern uint g_c1Flags;
extern LinkToSlot* g_c1Link;
extern const char* g_c1Prefix;
extern const char g_c1Suffix[];
extern void* g_c1TablePtr;
extern uchar g_c1TableInit[];
void storeToSlot(LinkToSlot* p);
void insertHashedSym(const char* name, uint hash, int kind, void* out, int flag);

void registerHashedName(void* out);
