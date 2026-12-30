// 0x104551f6 MATCH flags=/Gy /O2 /Oy /G5 size=168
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

struct W5BitByte {
    uint pad0[3];
    uchar* bits;
    bool getBit(int idx);
    void setBit(int idx);
};

struct W5SegDesc {
    uchar pad0[0x28];
    uint  base;  
    uchar pad2c[0x10];
    W5BitByte* bv; 
    uchar pad40[0x08];
    uint  limit; 
};

struct W5SegMapper {
    uchar       pad0[0x40];
    W5SegDesc** segs; 
    bool resolveAddr(uint addr);
    bool markAndResolve(uint addr);
};

bool W5SegMapper::markAndResolve(uint addr);

struct W5CondSrc {
    uchar pad0[0x14];
    uint  val;   
    short idx;   
    uchar flags; 
};

extern uint* g_w5_symTbl;
void w5_addIfZeroFlag(CondAdd* p, uint delta);
void w5_fillIfZeroW(void* dst, void* src);

void applyCondAdd(CondAdd* dst, W5CondSrc* src);

struct W5StrInit {
    uint f0, f4, f8, fc;
    void zero04C();
    void init(int x);
};

extern W5StrInit g_w5_s0, g_w5_s1, g_w5_s2, g_w5_s3, g_w5_s4, g_w5_s5, g_w5_s6, g_w5_s7, g_w5_s8, g_w5_s9;

void initAllStr10();

void resetAllStr10();

void w5_wrap1(int code);
void w5_tail1(); void w5_tail2(); void w5_tail3(); void w5_tail4();
void w5_tail5(); void w5_tail6(); void w5_tail7(); void w5_tail8();

void fatalTail1();

void fatalTail2();

void fatalTail3();

void fatalTail4();

void fatalTail5();

void fatalTail6();

void fatalTail7();

void fatalTail8();

struct W5ShortHdr {
    short f0;
    short count; 
};

int w5_shortListBytes(short count);

int shortListBytesOf(W5ShortHdr* p);

extern SegMapper g_w5_segMapper;
extern uint g_w5_segAddr;

bool resolveGlobalSeg();

struct W5RelObj {
    uchar pad0[0x10];
    int   count; 
    uint  pad14;
    void* ptr;   
};

void w5_callVoidPtr(void* p);

void releaseIfPos(W5RelObj* p);

struct W5DecObj {
    void dec(uint key);
};

struct W5DecNode {
    uint       pad0;
    uint       key;  
    W5DecObj*  obj;  
    uint       padc;
    W5DecNode* next; 
};

struct W5DecListOwner {
    uchar      pad0[0x10];
    W5DecNode* head; 
    void decAll();
};

void W5DecListOwner::decAll();

struct W5TokBuf {
    uchar pad0[0x10];
    uchar* base; 
    int    len;  
};

extern W5TokBuf* g_w5_tokBuf;
uchar* w5_getActiveTokPtr();

int activeTokRemain();

int w5_getScanLen(int a, int b);
int w5_scanLen(char* dst, int len);

int scanLenDec(char* dst, int a, int b);

struct W5DeepNode {
    uint        pad0[2];
    W5DeepNode* prev; 
    uint        padc;
    W5DeepNode* next; 
};

struct W5DeepOwner {
    uint        pad0;
    W5DeepNode* cur; 
    void getCached();
    void linkAfter(W5DeepNode* n);
};

void W5DeepOwner::linkAfter(W5DeepNode* n);

uint w5_findOff(void* p, SpanSum* s);
uint w5_spanEnd(SpanSum* p);

uint spanRemaining(uchar* owner, SpanSum* s);

struct W5Arg1 {
    int getA();
    int getB(int x, int y);
    void run(W5Arg1* p);
};

int w5_argHelper(W5Arg1* p);
int w5_argHelper2(int x);
int w5_callWith100(int a);

int __stdcall runArg1(W5Arg1* p);

extern int g_w5_ver;
extern uint g_w5_defType;
uint w5_pickU64Type(const unsigned __int64* p);

uint pickU64Cond(const unsigned __int64* p);

typedef void* (__cdecl *W5FlushFn)(void* src, uint len, void* ctx);
extern W5FlushFn g_w5_flushFn;

struct W5TokFlush {
    uint   pad0[2];
    void*  ctx;  
    uint   total;
    uchar* start;
    void flush();
};

void W5TokFlush::flush();

struct W5List8 {
    uint     pad0[2];
    W5List8* next; 
};

extern void* g_w5_listRoot;
W5List8* w5_findList8(W5List8* p);
void w5_insertList8(void* root, W5List8* a, W5List8* b);

void appendOrInsert(W5List8* node);

extern void* g_w5_hModule;
extern void* g_w5_cleanupArg;
extern void (__stdcall *g_w5_dllInitFn)(void* hMod);

int __stdcall dllMainC1xx(void* hMod, uint reason, void* reserved);

struct W5DbgMgr {
    void dump();
};

extern uchar g_w5_dbgFlag1;
extern uchar g_w5_dbgFlag2;
extern W5DbgMgr g_w5_dbgMgr;
extern void* g_w5_dbgBuf;
extern void* g_w5_dbgPtr;
void w5_emitDbg(int code);

void cleanupDbg();

struct W5RangeProv {
    virtual void v0();
    virtual void v1();
    virtual int query(uint id, uint* out); 
};

struct W5RangeHolder {
    uint pad0;
    W5RangeProv* prov; 
};

extern W5RangeHolder* g_w5_rangeHolder;
extern uint g_w5_rangeCur;
extern uint g_w5_rangeLim;

uint __stdcall allocRange(uint id);

struct W5Arena {
    uchar* cur; 
    uchar* end; 
    void grow();
};

struct W5PageItem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual uint getLen();   
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual uint getStart(); 
};

struct W5PageTable {
    void fill(uint len, void* val);
};

typedef void* (W5PageItem::*W5ItemTransform)(uint start);

struct W5PageList {
    int          count; 
    uint         pad4;  
    W5PageItem** items; 
    W5PageTable* buildPageTable(W5ItemTransform fn);
};

extern W5Arena g_w5_pageArena;

W5PageTable* W5PageList::buildPageTable(W5ItemTransform fn);

struct W5LineSymInner {
    uint pad0;
    int  len; 
};

struct W5LineSym14 {
    uchar pad0[0x0c];
    uint  off; 
};

struct W5LineSym {
    uchar pad0[0x08];
    W5LineSymInner* inner8; 
    uchar padc[0x08];
    W5LineSym14* inner14;   
    uchar pad18[0x0c];
    uchar flags;            
};

struct W5LineRec {
    ushort len;  
    ushort kind; 
    uint   f4;   
    uint   f8;   
    ushort fc;   
    char   buf[1]; 
};

struct W5LineRecAlt {
    ushort len;  
    ushort kind; 
    uint   f4;   
    uint   f8;   
    char   buf[1]; 
};

void buildLineRec(W5LineRec* rec, W5LineSym* sym);

struct W5Chunk {
    uchar    data[0x7f8];
    W5Chunk* next; 
    uint     used; 
};

struct W5TokStream {
    int      idx;  
    uchar*   cur;  
    W5Chunk* chunk;
};

extern uchar* g_104d212c;
extern uchar  g_w5_tokEnd[];
void* w5_alloc(uint sz);

void writeTokByte(int ch, W5TokStream* st);

extern uint g_104d1bc4;
extern LinkToSlot* g_104dd950;
extern const char* g_104d2134;
extern const char g_104bc2c8[];
extern uchar g_104dda54[];
void fn_1044e492(LinkToSlot* p);
void fn_10432af4(const char* name, uint hash, int kind, void* out, int flag);

void registerHashedName(void* out) {
    char buf[0x200];
    char* d = buf;
    uint h = 0;
    g_104d1bc4 |= 0x200;
    fn_1044e492(g_104dd950);
    const char* s = g_104d2134;
    while ((*d = *s++) != 0) {
        h = (h >> 4) + (h << 2) + (uchar)*d;
        d++;
    }
    s = g_104bc2c8;
    while ((*d = *s++) != 0) {
        h = (h >> 4) + (h << 2) + (uchar)*d;
        d++;
    }
    fn_10432af4(buf, h, 2, out, 0);
    g_104d212c = g_104dda54;
}
