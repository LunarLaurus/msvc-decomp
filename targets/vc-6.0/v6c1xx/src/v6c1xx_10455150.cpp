// 0x10455150 MATCH flags=/Gy /O2 /Oy /G5 size=85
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

struct W5T3_Seg {
    bool mark(void* p);
};
extern W5T3_Seg g_w5t3_seg;

struct W5T3_BvNext {
    uint pad0[2];
    int  limit;   
    uchar* words; 
    uint pad10;
    int  bitIdx;  
    int  byteIdx; 
    uchar mask;   
    bool findNext();
    bool next();
};

bool W5T3_BvNext::next();

void w5t3_free(void* p);

struct W5T3_FourFree {
    void* f0;
    uint pad4[2];
    void* fc;
    uint pad10[2];
    void* f18;
    uint pad1c[2];
    void* f24;
    void destroy();
};

void W5T3_FourFree::destroy();

struct W5T3_CacheKey {
    uchar pad0[0x194];
    uint keyA; 
    uint keyB; 
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52();
    virtual int refresh(); 
    int ensure(uint a, uint b);
};

int W5T3_CacheKey::ensure(uint a, uint b);

struct W5T3_BaseObj {
    uint f4;
    uint f8;
    uint fc;
    uint f10;
    virtual void v0();
    W5T3_BaseObj(uint a, uint b);
};
struct W5T3_DerObj : W5T3_BaseObj {
    uint f14;
    uint f18;
    uint f1c;
    uint pad20;
    uint f24;
    W5T3_DerObj(const W5T3_DerObj* src, uint b);
};

W5T3_DerObj::W5T3_DerObj(const W5T3_DerObj* src, uint b);

struct W5T3_FdNode {
    int fd;
    uchar pad4[0x24];
    W5T3_FdNode* next; 
};
extern int g_w5t3_fdDepth;
extern W5T3_FdNode* g_w5t3_fdHead;
extern int (__cdecl *g_w5t3_closeFd)(int fd);

int closeNestedFd();

extern int g_w5t3_sigMode;
extern void* g_w5t3_sigEvt;
void w5t3_setSigMode(int m);
void w5t3_sigStep();
void w5t3_sigExit(int code);
extern void (__stdcall *g_w5t3_waitEvt)(void* h, int a, int b);
extern void (__stdcall *g_w5t3_sleepFn)(int ms);

void abortSignal();

struct W5T3_Pkt16 {
    ushort f0;
    ushort f2;
    uint   f4;
    uint   f8;
    uint   fc;
};
struct W5T3_PktSrc {
    ushort f0;
    ushort f2;
    uint   f4;
};
void w5t3_emitPkt(W5T3_Pkt16* p);

void emitPkt4086(W5T3_PktSrc* s, int flag);

struct W5T3_TypeInfo {
    uchar b0;
    uchar b1;
    uchar b2;
    uchar b3;
    uint  pad4;
    void* sym; 
};
extern uchar g_w5t3_dbgActive;
void w5t3_dbgPrep(void* sym);
void* w5t3_dbgEmit(void* sym, int flag);

void* emitTypeSym(W5T3_TypeInfo* t);

struct W5T3_ArenaA {
    uchar* cur;
    uchar* end;
    void grow();
};
struct W5T3_TagAlloc {
    W5T3_ArenaA* arena;
    uchar tag;
};
void* w5t3_malloc(uint n);

W5T3_TagAlloc* allocTaggedNode(uint size, uchar tag, W5T3_ArenaA* arena);

struct W5T3_List3 {
    W5T3_List3* next; 
    uint f4;          
    uint f8;          
};
extern W5T3_List3* g_w5t3_list3Head;

void markList3();

struct W5T3_ListC {
    W5T3_ListC* next; 
    uint f4;          
    uint pad8;
    void* fc;         
};
void w5t3_markSubC(void* p);

void markListC(W5T3_ListC* n);

struct W5T3_StreamItem {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int open(int a, int b); 
};
struct W5T3_StreamMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual int attach(void* h, W5T3_StreamItem** out); 
};
extern W5T3_StreamMgr* g_w5t3_streamMgr;
void* w5t3_openFile(const char* name, int mode);
void w5t3_onOpenFail();

struct W5T3_OpenWrap {
    uchar pad0[0x124];
    W5T3_StreamItem* item; 
    uint pad128;
    void* handle;          
    void open(const char* name, int mode);
};

void W5T3_OpenWrap::open(const char* name, int mode);

struct W5T3_PktInfo {
    uchar b0;
    uchar b1;
    uchar b2;
};
ushort w5t3_lookupKind(int tag, uint val);

void emitInfo4086(W5T3_PktInfo* info);

struct W5T3_FreeNode {
    W5T3_FreeNode* next; 
    void* a;             
    uint  pad8;
    void* b;             
};
struct W5T3_Release18 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void release(); 
};
struct W5T3_ListOwner {
    W5T3_Release18* sub; 
    uint pad4;
    W5T3_FreeNode* head; 
    void clear();
};

void W5T3_ListOwner::clear();

struct W5T3_E12 {
    ushort f0;
    ushort f2;
    ushort f4;
    ushort f6;
    int    f8;
};
struct W5T3_E12Tbl {
    uchar pad0[0x11c];
    W5T3_E12* arr; 
    uint count;    
    int resetAll();
};

int W5T3_E12Tbl::resetAll();

extern W5T3_ArenaA g_w5t3_derArena;

W5T3_DerObj* allocDerObj(const W5T3_DerObj* src, uint b);

struct W5T3_Mark20 {
    void* a; 
    uchar pad4[0x1c];
    uint  f20; 
    void markAll();
};
struct W5T3_Root20 {
    uint pad0[2];
    W5T3_Mark20 m; 
};
extern W5T3_Root20* g_w5t3_root20;

void markRoot20();

int w5t3_matchTok(int tok);
void* w5t3_parseTok1();
void* w5t3_parseTok7();

void* parseBracketTok(uchar kind);

extern int g_w5t3_mode2;
extern int g_w5t3_mode3;
extern uint* g_w5t3_curRec;
void w5t3_preMode();
uint* w5t3_emitMode9(int a, uint* b, int c);

uint* handleModeRec(int val);

struct W5T3_InitPair {
    const char** dst;
    const char* name;
};
struct W5T3_FlagNode {
    uint pad0[2];
    uint flags;
};
struct W5T3_FlagPtr {
    W5T3_FlagNode* node;
};
extern W5T3_InitPair g_w5t3_initPairs[];
extern W5T3_FlagPtr* g_w5t3_flagPtrs[];
const char* w5t3_intern(const char* s);

void initInternAndFlags();

extern uint g_w5t3_writeCnt;
extern uint g_w5t3_writeFp;
extern const char* g_w5t3_writeErrStr;
extern uint (__cdecl *g_w5t3_fwrite)(const void* buf, uint sz, uint cnt, uint fp);
void* w5t3_getWriteBuf(uint* pLen);
void w5t3_reportErr3(int kind, int line, const char* s);

uint flushWriteBuf(uint len);

extern int (__cdecl *g_w5t3_vsnprintf)(char* buf, uint cap, const char* fmt, void* ap);
extern void (__cdecl *g_w5t3_fwrite4)(const void* buf, uint sz, uint cnt, void* fp);

void vfprintfBuf(void* fp, const char* fmt, ...);

struct W5T3_StackItem {
    uint pad0[2];
    uint f8;
    uint fc;
    uint f10;
};
extern int g_w5t3_sp;
extern W5T3_StackItem* g_w5t3_stack[];

struct W5T3_StackOwner {
    uint pad0;
    uint f8;
    uint fc;
    uint f10;
    virtual void v0(); virtual void v1();
    virtual void onPop(); 
    bool pop(int unused);
};

bool W5T3_StackOwner::pop(int unused);

extern uchar* g_w5t3_iobBase;
extern const char g_w5t3_nl[];
extern void (__cdecl *g_w5t3_fflush)(void* fp);

void printLineStderr(const char* s);

struct W5T3_EqRec {
    ushort f0;
    ushort f2; 
    uint   f4;
    uint   f8; 
};
struct W5T3_EqOut {
    ushort tag; 
    uint   f2;  
    uchar  f6;  
    uchar  f7;  
    ushort f8;  
    uint   fa;  
};
extern W5T3_EqOut* g_w5t3_eqOut;
uint w5t3_eqHash(uint x);
uchar w5t3_eqKind(ushort x);
ushort w5t3_eqId(uint x);
void w5t3_eqEmit(int n);

void emitEq1008(W5T3_EqRec* rec, uint val);

extern uint g_104d1bc8;
extern uchar* g_w5t3_lexPtr;
extern int g_w5t3_eofFlag;
void w5t3_refill();

void nextNonNul();

struct W5T3_Bits16 {
    ushort f0;
    ushort f2_lo : 3;
    ushort f2_hi : 13;
    uint   f4;
    uint   f8;
    uint   fc;
    void setLow3(ushort v);
};

void W5T3_Bits16::setLow3(ushort v);

struct W5T3_Mark4 {
    W5T3_Mark4* self; 
    void* f4;         
    W5T3_Mark4* next; 
    uint fc;          
    void markAll();
};

void W5T3_Mark4::markAll();

struct W5T3_Buf2 {
    uchar* ptr;  
    uint   avail;
    bool grow();
    void write(const void* src, uint len);
};
extern void* (__cdecl *g_w5t3_memcpy)(void* dst, const void* src, uint n);

void W5T3_Buf2::write(const void* src, uint len);

extern void* g_104dd950;
extern const char* g_104c6744[];
extern const char g_104c6740[];
void fn_1045508a(void* ctx);
void fn_104551a5(void* ctx, const char* pfx, const char* name);
void fn_104551f6(int flag);

void registerAllNames() {
    fn_1045508a(&g_104dd950);
    for (const char** p = g_104c6744; *p; p++) {
        fn_104551a5(g_104dd950, g_104c6740, *p);
    }
    fn_104551f6(0);
    g_104d1bc8 |= 0x20000;
}

struct W5T3_GuardSub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int check(int a, uchar b); 
};
extern int g_w5t3_gA;
extern int g_w5t3_gB;
extern int g_w5t3_gC;
extern uchar g_w5t3_gD;
extern W5T3_GuardSub* g_w5t3_guardSub;

struct W5T3_GuardObj {
    uchar pad0[0x18];
    uchar f18; 
    uchar pad19[0x10f];
    uchar f128;
    void check(int a);
};

void W5T3_GuardObj::check(int a);

extern int g_w5t3_bitSize;
extern uint g_w5t3_tU64, g_w5t3_tI64, g_w5t3_tU32, g_w5t3_tI32;

uint pickIntType(const unsigned __int64* p);

struct W5T3_OutQ {
    uchar pad0[0x14];
    void* sub; 
    bool pre();
    bool query(int a, uint* out);
};
bool w5t3_subQuery(void* sub, int a, uint* p1, uint* p2);

bool W5T3_OutQ::query(int a, uint* out);

extern void* g_w5t3_openFp;
int w5t3_isBadPath(void* fp);
extern int (__cdecl *g_w5t3_access)(const char* path);
extern int* (__cdecl *g_w5t3_errno)();
void w5t3_reportErr2(int code, const char* path);

struct W5T3_PathCheck {
    uint pad0;
    const char* path; 
    void check();
};

void W5T3_PathCheck::check();

struct W5T3_ShortList {
    short count;  
    short pad2;
    uint  pad4;
    void** items; 
};
typedef void* (__cdecl *W5T3_MapFn)(void* item, void* ctx);
void* w5t3_newMap(int n, void* ctx);
void w5t3_mapPush(void* list, void* val);

void* mapShortList(W5T3_ShortList* list, W5T3_MapFn fn, void* ctx);

extern void (__stdcall *g_w5t3_virtProt)(void* addr, uint sz, uint prot, uint* old);

struct W5T3_Region {
    uint pad0[2];
    int   state; 
    int   prot;  
    uint  pad10[2];
    void* cur;   
    uint  size;  
    void* res;   
    uint  pad24;
    void* base;  
    uint  pad2c[4];
    int   useRes;
    void* allocRes();
    void growTo(int n);
    void reset(int n);
};

void W5T3_Region::reset(int n);
