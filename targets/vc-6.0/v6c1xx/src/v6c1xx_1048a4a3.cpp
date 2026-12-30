// 0x1048a4a3 MATCH flags=/Gy /O2 /Oy /G5 size=50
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

struct W5T_Ptr8 {
    uint pad0[2];
    void* f8;
};
extern W5T_Ptr8* g_w5t_p8;

void* getP8F8();

bool isArg3Zero(int a, int b, int c);

struct W5T_Flag24 {
    uchar pad0[0x24];
    uchar flags;
};
extern W5T_Flag24* g_w5t_f24;

uchar isF24Bit0();

void* w5t_alloc(uint n);

void* alloc4();

extern int g_w5t_zero;

bool clearAndTrue();

void w5t_emit2(int a, int b);

void emit1_0();

void emit7_0();

struct W5T_Set10 {
    uint pad0[4];
    void* f10;
    void set();
};
void* w5t_getCur();

void W5T_Set10::set();

extern int (__cdecl *g_w5t_checkFn)();

bool isCheckNonNeg();

struct W5T_BufEq {
    uchar pad0[0x10];
    uchar* base;
};
extern W5T_BufEq* g_w5t_bufEq;
extern uchar* g_w5t_bufCur;

bool isBufAtStart();

struct W5T_Shift8 {
    uint pad0[2];
    uint val; 
    uint compute();
    uint get();
};

uint W5T_Shift8::get();

struct W5T_OutHelp {
    uint pad0[4];
    uint f10; 
    void helper(int a, int b);
    void getOne(uint* out);
    void getF10(uint* out);
};

void W5T_OutHelp::getOne(uint* out);

void W5T_OutHelp::getF10(uint* out);

extern uchar g_w5t_initDone;
extern void* g_w5t_initRes;
extern const char g_w5t_initName[];
extern void* (__stdcall *g_w5t_loadFn)(const char*);

void initHandle();

struct W5T_Inner10 {
    void set(int x);
};

struct W5T_CmpSet {
    uint pad0;
    W5T_Inner10 inner; 
    uint pad8[2];
    int cur; 
    void setIfDiff(int x);
};

void W5T_CmpSet::setIfDiff(int x);

struct W5T_ArgF4 {
    uint pad0;
    uint f4;
};
void w5t_fn4(void* a, W5T_ArgF4* b, uint f4, void* c);

void callFn4(void* a, W5T_ArgF4* b, void* c);

void w5t_cbTarget();
void w5t_cbInit(void* a, void* b, void* c);

void initCbObj(void* a, void* b, void** out);

extern void* g_w5t_poolA;
extern void* g_w5t_poolB;
extern void* g_w5t_poolC;
extern void* g_w5t_poolD;
extern uchar g_w5t_poolBuf[];

void resetPool();

extern void* (__cdecl *g_w5t_fmt3)(void* a, void* b, void* c);
void w5t_afterFmt(void* p);

void fmtAndHandle(void* a, void* b, void* c);

extern uchar g_w5t_mulTbl[];

struct W5T_MulCheck {
    uint pad0[2];
    int  limit; 
    uint padc;
    int  total; 
    int  cur;   
    int  base;  
    uchar kind; 
    bool check();
};

bool W5T_MulCheck::check();

void w5t_free(void* p);

struct W5T_VDel {
    virtual ~W5T_VDel();
};

W5T_VDel::~W5T_VDel();

extern uint g_w5t_z0, g_w5t_z1, g_w5t_z2, g_w5t_z3, g_w5t_z4;

void zeroFive();

struct W5T_Ctor5 {
    uint  f4;
    uint  f8;
    uint  fc;
    uint  f10;
    virtual void v0();
    W5T_Ctor5(uint a, uint b);
};

W5T_Ctor5::W5T_Ctor5(uint a, uint b);

extern int (__cdecl *g_w5t_probe)(void* p, int* buf);

int probeValA(void* p);

int probeValB(void* p);

typedef void (__cdecl *W5T_VoidFn)();
extern W5T_VoidFn g_w5t_cbArr[16];
extern int g_w5t_cbFlag;
void w5t_onCbFlag();

void runCallbacks();

struct W5T_ResetMgr {
    void reset();
};
struct W5T_ResetItem {
    uchar pad[0x20];
    void reset();
};
extern W5T_ResetMgr g_w5t_resetMgr;
extern W5T_ResetItem g_w5t_resetArr[7];

void resetAllMgr();

struct W5T_KeyValArr {
    int key;
    int val;
};
extern W5T_KeyValArr g_w5t_kvHead[];

int findKeyVal(int key);

struct W5T_TagPtr {
    uint pad0;
    uint* tag; 
};
extern uchar g_w5t_tagByte;

void __stdcall checkTag13(W5T_TagPtr* p);

void* w5t_makeArg(void* a);
void* w5t_wrapMake(int tag, void* a, void* b);
void w5t_finishMake(void* p);

void emitMake77(void* a, void* b);

extern W5T_ArgF4* g_w5t_errObj;
void w5t_fatalErr(int code);

void emitOrFatal();

struct W5T_Destroyable {
    bool pre();
    void fini();
    bool destroy();
};

bool W5T_Destroyable::destroy();

extern uint g_w5t_errFlags;
extern int g_w5t_errCount;
void w5t_vErr(int code, void* args);

void reportErrVar(int code, ...);

struct W5T_SegWrap {
    bool fn_1049556a(void* p);
};
extern W5T_SegWrap g_104e4508;

void markArray(uint* arr, int count);

struct W5T_FlagNode {
    uint pad0[2];
    uint flags; 
};
struct W5T_FlagWrap {
    W5T_FlagNode* node;
};
struct W5T_FlagWrap8 {
    uint pad0[2];
    W5T_FlagNode* node;
};
extern uint g_w5t_globalMask;

void __stdcall checkFlag12(W5T_FlagWrap* p);

void __stdcall checkFlag4(W5T_FlagWrap8* p);

struct W5T_Tri {
    uint a, b, c;
};
void w5t_passTri(W5T_Tri t, void* ctx);

void forwardTri(W5T_Tri* t, void* ctx);

struct W5T_TokAdv {
    char* next();
};
struct W5T_TokOut {
    virtual void v0();
    virtual void v1();
    virtual void put(const char* s);
};
struct W5T_TokOutPtr {
    W5T_TokOut* obj;
};
extern W5T_TokAdv g_w5t_tokAdv;
extern W5T_TokOutPtr* g_w5t_tokOut;

void skipUntilDash(const char* s);

struct W5T_RangeItem {
    W5T_ArgF4* hdr; 
    uint pad4;
    uint low  : 3;  
    uint high : 29;
    uint ensure();
};
uint __stdcall w5t_allocRange(uint id);

uint W5T_RangeItem::ensure();

struct W5T_List4 {
    W5T_List4* next; 
    uint val;        
};
void w5t_visit4(void* p);

void markList4A(W5T_List4* n);

void markList4B(W5T_List4* n);

void markList4C(W5T_List4* n);

struct W5T_RefPush {
    uchar flag; 
    int   count;
    void* saved;
    void enter();
};
extern void* g_w5t_curObj;
void* w5t_newObj();

void W5T_RefPush::enter();

struct W5T_Arena48 {
    uchar* cur;
    uchar* end;
    void grow();
};
extern W5T_Arena48 g_w5t_arena48;

void* alloc48();

struct W5T_SubCheck {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual int check(); 
};
struct W5T_CloseObj {
    uchar pad0[0x124];
    W5T_SubCheck* sub; 
    void preClose();
    void close();
};
void w5t_onCloseFail();

void W5T_CloseObj::close();

struct W5T_UF {
    uint pad0;
    W5T_UF* parent; 
    W5T_UF* find(W5T_UF* target);
};
W5T_UF* w5t_afterUF(W5T_UF* n);

W5T_UF* W5T_UF::find(W5T_UF* target);

struct W5T_OpState {
    uint pad0[2];
    uint  flags; 
    uint  padc;
    uchar op;    
    uchar sub;   
};
extern W5T_OpState* g_w5t_opState;
void w5t_opPre(int a);

void setOpF6_3(int a);

void setOpF6_1(int a);

void setOpF6_5(int a);

void setOpF6_4(int a);

struct W5T_Elem {};
typedef void (W5T_Elem::*W5T_ElemFn)();

void __stdcall ehVecCall(void* ptr, uint size, int count, W5T_ElemFn fn);

struct W5T_MarkVec {
    int  count;    
    uint pad4;
    uint items[1]; 
};

void markVec(W5T_MarkVec* v);

struct W5T_NameProv {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual const char* getName(char* buf); 
};
extern W5T_NameProv* g_w5t_nameProv;
void w5t_errMsg(int kind, int line, ...);

void reportNameErr();

void w5t_copyName(char* dst, const char* src, int maxLen);
void w5t_addName(const char* s);

void copyAndAddName(const char* s);

struct W5T_Lookup2 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int lookup(uint idx, uint* out); 
};
struct W5T_LookupHolder {
    uint pad0;
    W5T_Lookup2* obj; 
};
struct W5T_LookupKey {
    uchar pad0[0x1c];
    uint val; 
};
extern W5T_LookupHolder* g_w5t_lkHolder;

uint lookupKeyVal(W5T_LookupKey* k);

extern uint g_w5t_savedCtx;
uint w5t_getErrSub();

void reportWithCtx(int code, uint ctx);

void reportFlagErr(uchar ch, int flag, int val);

struct W5T_List8 {
    W5T_List8* next; 
    uint pad4;
    uint val;        
};
extern W5T_List8* g_w5t_list8Head;

void markList8();

struct W5T_TwoStep {
    uchar pad0[0x1a2];
    uchar flag; 
    int step1();
    int step2();
    int check();
};

int W5T_TwoStep::check();

extern uchar g_w5t_modeByte;
void w5t_modeCall(void* a, int b);

void withModeByte(void* a, int b, uchar mode);

int log2Pow2(uint n);

extern int g_w5t_seqId;
extern const char g_w5t_seqFmt[];
extern int (__cdecl *g_w5t_sprintf)(char*, const char*, ...);

void addSeqNameA();

void addSeqNameB();

struct W5T_RevEntry {
    uint key;   
    uint pad4;
    uint valid; 
    uint padc;
    uint pad10;
    uint pad14;
};
extern int g_w5t_revTop;
extern W5T_RevEntry g_w5t_revArr[];

bool hasRevEntry(uint key);

extern void* g_w5t_cl1;
extern void* g_w5t_cl2;
void w5t_free2(void* p);
void w5t_clA();
void w5t_clB();
void w5t_clC();
void w5t_clD();

void cleanupAll();

struct W5T_SegOps {
    void op1(int a, int b);
    bool op2();
};
extern W5T_SegOps g_w5t_segOps;
void w5t_segPre();
void w5t_segPost();

bool runSegOps(int a, int b);

extern int g_w5t_exitCnt;
extern int g_w5t_exitCode;
void w5t_exit(int code);

void recordExitCode(int code);

struct W5T_TagRec {
    uint ptr;
    void fn_1048a4a3();
};

void W5T_TagRec::fn_1048a4a3() {
    uchar low = (uchar)(ptr & 1);
    ptr &= ~1u;
    if (g_104e4508.fn_1049556a(this)) {
        ((W5T_TagRec*)ptr)->fn_1048a4a3();
    }
    if (low) {
        ptr |= 1u;
    }
}

extern int (__cdecl *g_w5t_statFn)(const char* path, uint* buf);

int getStatTime(const char* path, uint* out);

extern void* g_w5t_outFp;
void w5t_fwrite(const void* p, uint sz, uint cnt, void* fp);

void writeTri(uint a, uint b, uint c);

struct W5T_ByteChk {
    uchar* ptr; 
    ushort len; 
};

void writeByteChk(W5T_ByteChk* p);
