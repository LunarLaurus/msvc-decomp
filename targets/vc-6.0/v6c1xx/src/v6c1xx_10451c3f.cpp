// 0x10451c3f MATCH flags=/Gy /O2 /Oy /G5 size=32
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

typedef void (__cdecl *W4AtExitCb)();
int  w4_atexit(W4AtExitCb fn);
void w4_resetBuf0();
void w4_resetBuf1();
void w4_resetBuf2();
void w4_resetBuf3();
void w4_resetBuf4();
void w4_resetBuf5();
void w4_resetBuf6();
void w4_resetBuf7();
void w4_resetA();
void w4_resetB();
void w4_initC();
void w4_cbBuf0();
void w4_cbBuf1();
void w4_cbBuf2();
void w4_cbBuf3();
void w4_cbBuf4();
void w4_cbBuf5();
void w4_cbBuf6();
void w4_cbBuf7();
void w4_cbA();
void w4_cbB();
void w4_cbC();

void staticInitBuf0();

void staticInitBuf1();

void staticInitBuf2();

void staticInitBuf3();

void staticInitBuf4();

void staticInitBuf5();

void staticInitBuf6();

void staticInitBuf7();

void staticInitA();

void staticInitB();

void staticInitC();

int  w4_wrap1Target(int a);
void w4_freePtr(void* p);
int  w4_emitTok(int kind, int arg);
void w4_procFlag(int a, int b);
void w4_proc3(int a, int b, int c);
uint w4_allocZero(uint sz);
void w4_initDef(void* p, int a, int b, int c);
int  w4_callWith100(int kind, int a, int b);
void w4_setByKey(uint key, int val);
void w4_pairA(void* p);
void w4_pairB(void* p);
char* w4_scanEnd(char* s, int ch);
void w4_err3(int sev, const char* msg, int code);
void w4_clearSym(void* p);
int  w4_diag2(int sev, int code);
void w4_checkErr(int sev, int code, int val);
void w4_doStep(int a, int b, int c, int d);
void w4_emit4(int a, int b, int c, int* d);
int  w4_callFmt(int a, int b, int c);
void w4_postFmt(int r);
void w4_saveState();
void w4_linkCB(int a, int b);
uchar* w4_getTokPtr();
uchar* w4_getSlot(uchar* p, int a, int b);
int  w4_checkPair(int a, int b);
void w4_emit8(int kind, int val);
int  w4_checkTwo(void* p, int* out);

extern int   g_w4a;
extern int   g_w4b;
extern int   g_w4c;
extern int   g_w4tokFlag;
extern uint  g_w4depth;
extern uint  g_w4cntA;
extern uint  g_w4cntB;
extern uint* g_w4pZero;
extern uint  g_w4key;
extern uchar g_w4arrBase[];

int wrap1(int a);

struct W4OwnedPtr {
    void* p;
    ~W4OwnedPtr();
};

W4OwnedPtr::~W4OwnedPtr();

struct W4FreeObj {
    int freeReturnOne();
};

int W4FreeObj::freeReturnOne();

struct W4OneArgObj {
    void push(int a);
};
extern W4OneArgObj g_w4oneObj;

void pushToGlobal(int a);

void procFlagA();

void procFlagB();

void __stdcall emitTok3(int a);

void __stdcall emitTok11(int a);

void proc3Global();

void callPairSwap(int a, int b);

uint* allocAndZeroFirst(uint sz);

void initDefZero(void* p);

struct W4ShiftVal {
    uint pad0;
    uint pad4;
    uint val; 
    uint getLazy();
    uint get();
};

uint W4ShiftVal::get();

int callWith100(int a, int b);

void setByGlobalKey(int val);

struct W4SLink {
    uint     pad0;
    W4SLink* next; 
    void insertAndNotify(W4SLink* n);
    void onInsert(W4SLink* n);
};

void W4SLink::insertAndNotify(W4SLink* n);

void pairAB(void* p);

void emitTok17IfFlag();

int scanLen(char* s, int ch);

struct W4OwnedClear {
    void* p;
    void* pad4;
    void* f8;
    void clear();
};

void W4OwnedClear::clear();

void bumpAndEmit8();

void storeSlot01(uchar* p, uchar v);

void storeSlot11(uchar* p, uchar v);

struct W4StrInit {
    uchar pad0[0x0c];
    uchar* ptr; 
    void init(int idx);
    void notify(int flag);
};

void W4StrInit::init(int idx);

int __stdcall err3b2(void* unused);

struct W4SymFlags8 {
    uint pad0;
    uint pad4;
    uint flags; 
};
extern W4SymFlags8* g_w4curSymFlags;

void clearSymAndFlag(void* p);

int checkHandle(void* p);

struct W4SpanCur {
    uchar pad0[0x10];
    uint  start; 
    uint  len;   
};
extern W4SpanCur* g_w4spanCur;

uint spanRemainingCur();

struct W4FieldGuard {
    uchar pad0[0x04];
    void update(int v);
    uchar pad4[0x0c];
    int   val; 
    void setIfDiff(int v);
};

void W4FieldGuard::setIfDiff(int v);

void diagAndBump();

struct W4TokSave {
    uint   pad0;
    int    f4;  
    uint   f8;  
    uchar* tok; 
    void reset();
};

void W4TokSave::reset();

void checkDepthLimit();

struct W4TripleOut {
    uint f0, f4, f8;
};
W4TripleOut* w4_allocTriple();

void __stdcall makeTriple(uint a, uint b, uint c);

struct W4LinkArg {
    uint pad0;
    uint val; 
};

void doStepWrap(int a, W4LinkArg* b, int c);

void emit4Self(int a, int b, int c, int d);

struct W4KeyRec20 {
    uchar pad0[0x20];
    uint  key; 
};

void setByRecKey(W4KeyRec20* r);

int  w4_checkOne(int a);
void w4_emit8_3(int kind, int r, int b);

void checkAndEmit8(int a, int b);

struct W4SlotItem {
    void invoke();
};
extern W4SlotItem* g_w4slotItems[256];

void invokeAllSlots();

struct W4Init2 {
    ushort f0;
    ushort f2;
    uint   f4;
    void finish(uint b);
    void init(uint a, uint b);
};

void W4Init2::init(uint a, uint b);

int  w4_callFmtStd(int a, int b, int c);
void w4_postFmt4(int r, int a, int b, int c);

void callAndPostFmt(int a, int b, int c);

void saveAndDiagA();

void saveAndDiagB();

struct W4Byte27 {
    uchar pad0[0x27];
    uchar flags; 
};

void clearBitOrLink(W4Byte27* p, int arg);

void callPairSeg(uint* p);

struct W4Byte5 {
    uchar pad0[5];
    uchar flag; 
};

uchar isByte5Clear(W4Byte5* p);

struct W4Byte38 {
    uchar pad0[0x38];
    uchar flag; 
};

uchar getByte38Bit4(W4Byte38* p);

uchar getByte38Bit5(W4Byte38* p);

struct W4Off1C {
    uchar pad0[0x1c];
    uint  off; 
};

void addOff1C(W4Off1C* p, uint delta);

struct W4ZeroList {
    W4ZeroList* next; 
    uint f4, f8, fc, f10;
};
struct W4ZeroListHead {
    W4ZeroList* head;
    void clearAll();
};

void W4ZeroListHead::clearAll();

struct W4Tail14 {
    uint      pad0;
    uint      pad4;
    W4Tail14* tail; 
    uint      padc;
    uint      pad10;
    W4Tail14* next; 
};

void cacheTail14(W4Tail14* p);

struct W4Init30 {
    uint  f0;  
    uint  f4;  
    uint  f8;  
    short fc;  
    short pad;
    void* f10; 
    void* f14; 
    void reset();
};

void W4Init30::reset();

struct W4DeepLink {
    uchar pad0[0x10];
    W4DeepLink* p10; 
    W4DeepLink* p14; 
};
struct W4DeepOwner {
    W4DeepLink* root;   
    W4DeepLink* cached; 
    W4DeepLink* getCached();
};

W4DeepLink* W4DeepOwner::getCached();

struct W4Val20Ptr {
    struct Inner {
        uchar pad0[0x20];
        uint  val; 
    }* p;
};

int cmpVal20(const W4Val20Ptr* a, const W4Val20Ptr* b);

struct W4Tag3 {
    uchar b0;
    uchar b1;
    uchar b2;
    uchar b3;
};

bool isTag3Ok(W4Tag3* t);

struct W4Kind0F {
    W4Kind0F* next; 
    uint      pad4;
    uchar*    tag;  
};

W4Kind0F* skipKind0F(W4Kind0F* p) {
    W4Kind0F* last = p;
    while (p && (*p->tag & 0x1f) == 0x0f) {
        last = p;
        p = p->next;
    }
    return last;
}

void __stdcall copyNullTerm(uint* dst, uint* src);

struct W4Flag3C {
    uchar pad0[0x1c];
    W4Flag3C* next; 
    uchar pad20[0x1c];
    uchar flags; 
};
struct W4Flag3COwner {
    uchar pad0[0x18];
    W4Flag3C* head; 
    W4Flag3C* findUniqueClear();
};

W4Flag3C* W4Flag3COwner::findUniqueClear();

struct W4Flag40Src {
    uchar b0;
    uchar pad1[0x1b];
    uint  val; 
};
struct W4Flag40Dst {
    uint  val; 
    uchar pad4[0x3c];
    uchar flags; 
    void copyFrom(W4Flag40Src* s);
};

void W4Flag40Dst::copyFrom(W4Flag40Src* s);
