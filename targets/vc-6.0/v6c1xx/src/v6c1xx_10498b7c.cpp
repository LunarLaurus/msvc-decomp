// 0x10498b7c MATCH flags=/Gy /O2 /Oy /G5 size=20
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

void w6w_c79ee(int a);
void w6w_c406e2(int a);
bool w6w_getFlag();
extern uchar g_w6w_flag;
void* w6w_allocNode(int a);
void w6w_c15bce(int a, int b);
struct W6W_Obj5 {
    uchar pad[0x3c];
    uint f3c;
    void c4aa4(int a);
    void call5IfNull();
};
struct W6W_V8 {
    virtual void v0(); virtual void v1();
    virtual void v2(void* p); 
};
struct W6W_HasV4 {
    uint f0;
    W6W_V8* f4;
    void fwdV2(void* p);
};
uint w6w_c55d89(int a);
extern uint g_w6w_u530;
void w6w_cb2f1f(void* a, int b);
struct W6W_Tgt20d { void c(void* p); };
extern W6W_Tgt20d* g_w6w_t20d;
struct W6W_Tgt226 { void c(void* p); };
extern W6W_Tgt226* g_w6w_t226;
void w6w_c04aa4_free(int a);
uint* __stdcall w6w_c099be(int a);
void w6w_c19070();
extern uint g_w6w_cc8, g_w6w_ccc;
void __stdcall w6w_c09645(void* a, int b);
void w6w_c06682(int a, int b);
void w6w_c2046c(void* a, int b, int c);
struct W6W_WrapV4 { uint f0; W6W_V8** f4; void fwdInnerV2(void* p); };
void w6w_c0c64b(void* a, void* b);
struct W6W_Seg { void mark(void* p); };
extern W6W_Seg g_w6w_seg;
void w6w_c9a90b(const char* a, void* b);
extern char g_w6w_s1a3c[];
extern char g_w6w_s1a70[];
void w6w_cb0();
void w6w_cb1();
void w6w_cb2();
void w6w_cb3();
void w6w_cb4();
void w6w_cb5();
void w6w_cb6();
void w6w_cb7();
void w6w_cb8();
void w6w_cb9();
void w6w_cb10();
void w6w_cb11();
void w6w_cb12();
void w6w_cb13();
void w6w_c8cba5(void* a, void (*fn)());
void w6w_c8cc07(void* a, int b);
void w6w_c8cc4a(void* a, void (*fn1)(), void (*fn2)());
void w6w_c11c67(void* a, void* b, int c);
void w6w_c311fc(void* a, int b, void* c);
void w6w_c17396();
extern int g_w6w_flag15c;
extern int g_w6w_cntc5c;
void w6w_c8a318(int a, const char* b, int c);
extern char g_w6w_s11d0[];
void w6w_cb3039(void* a, void* b, int c);
void w6w_c8a6c5(int a, void* b, void* c);
void w6w_c8a6c5_2(int a, void* b);
void w6w_c41fda(void* a, void* b, void (*fn)());
void w6w_c4c1a8(void* a, void* b, void* c);
void w6w_c16bef(int a, void* b, void* c);
void w6w_c0a54d(void* a, void* b, void* c);
void w6w_c2918b(void* a, void* b, void (*fn)());
bool w6w_c9cb54(void* a, void* b);
void w6w_c1de9b(void* a, void* b, int c);
void* w6w_c01213(void* p);
void* w6w_c4359c(void* p);
void* w6w_c11c2e(void* a, void* b);
void* w6w_c11c2e_1(void* a);
void* w6w_c4a949(void* p);
void* w6w_c3c65e(void* p);
void* w6w_c75c6e(void* p);
void* w6w_c2381f(void* p);
void* w6w_c230ba(void* p);
void* w6w_c75c09(void* a, int b);
void* w6w_c0c64b_r(void* a, void* b);
void* w6w_c1fe4e(int a);
void* w6w_cb0cd8(void* p);
extern void* g_w6w_p0;
extern void* g_w6w_p1;
extern void* g_w6w_p2;
extern void* g_w6w_p3;
extern void* g_w6w_p4;
extern void* g_w6w_p5;
extern void* g_w6w_p6;
extern void* g_w6w_p7;
extern void* g_w6w_p8;
extern void* g_w6w_p9;
extern void* g_w6w_p10;
extern void* g_w6w_p11;
extern void* g_w6w_p12;
extern void* g_w6w_p13;
extern void* g_w6w_p14;
extern void* g_w6w_p15;
extern void* g_w6w_p16;
extern void* g_w6w_p17;
extern void* g_w6w_p18;
extern void* g_w6w_p19;
extern void* g_w6w_p20;
extern void* g_w6w_p21;
extern void* g_w6w_p22;
extern void* g_w6w_p23;

void wrap_79ee();

void wrap_406e2();

void wrap_setFlag();

void* wrap_alloc0();

void wrap_bce_60();

void wrap_bce_62();

void W6W_Obj5::call5IfNull();

void W6W_HasV4::fwdV2(void* p);

void initU530();

void wrap_bce_61(int a);

void wrap_bce_3a(int a);

void wrap_2f1f_0a(void* p);

void wrap_2f1f_1a(void* p);

void wrap_2f1f_0b(void* p);

void wrap_2f1f_1b(void* p);

void wrap_2f1f_2(void* p);

void wrap_t20d(void* p);

void wrap_t226(void* p);

uint wrap_99be();

void wrap_19070();

void __stdcall wrap_9645(void* p);

void __stdcall wrap_6682_d(int a);

void __stdcall wrap_6682_c(int a);

void wrap_2046c(void* p);

void W6W_WrapV4::fwdInnerV2(void* p);

void wrap_c64b(void* a, void* b);

void markOff28(uchar* p);

void markOff04(uchar* p);

void wrap_9a90b_a(void* p);

void wrap_9a90b_b(void* p);

uchar* alloc0SetBit3();

void regCb0();

void regCb1();

void regCb2();

void wrap_11c67(void* a, void* b);

void wrap_311fc_1(void* a, void* b);

void wrap_311fc_0(void* a, void* b);

void wrap_17396();

void freeP3();

void freeP4();

void freeP5();

void err6bf();

void wrap_b3039_1a(void* a, void* b);

void wrap_b3039_0(void* a, void* b);

void wrap_b3039_1b(void* a, void* b);

void wrap_b3039_2(void* a, void* b);

void wrap_41fda(void* a);

void clearP7();

void clearP8();

void clearP9();

void clearP10();

void clearP11();

void clearP12();

void clearP13();

void clearP14();

void clearP15();

void clearP16();

void clearP17();

void clearP18();

void clearP19();

void clearP20();

struct W6W_Node14 { uchar pad[0x14]; void* f14; };

void wrap_4c1a8(void* a, W6W_Node14* b);

void __stdcall err694(int);

void __stdcall wrap_16bef(void* a, void* b);

void wrap_a54d(void* a, void* b, void* c);

void wrap_2918b(void* a, void* b);

int wrap_9cb54_not(void* a, void* b);

int __stdcall err6a0(void*, void*, void*);

int __stdcall err6ae(void*, void*);

int __stdcall err6b8(void*);

void wrap_41fda_cb(void* a);

void* chain_b0cc7();

void* chain_43588(void* p);

void* chain_4a8f0(void* p);

void* chain_75e58(void* p);

void* chain_b5590(void* p);

void* chain_b55d6(void* p);

void* chain_43e5c(void* p);

void* chain_75e2c(void* p);

void* chain_75e42(void* p);

void* chain_23577(void* a, void* b);

void clearPairP22P23();

struct W6W_MarkA {
    uchar pad[0x20];
    uint f20;
    void pre();
    void markAll();
};

void W6W_MarkA::markAll();

struct W6W_MarkB {
    uint f0;
    uint f4;
    uint f8;
    uint fc;
    uint f10;
    void pre();
    void markSub();
    void markAll();
};

void W6W_MarkB::markSub();

void W6W_MarkB::markAll();

struct W6W_DiagB {
    uint f0, f4, f8, fc;
    void emit3();
    void emit2();
};

void W6W_DiagB::emit3();

void W6W_DiagB::emit2();

struct W6W_CallOrErr {
    uchar pad[0x24];
    void (*fn)();
    uint code;
    void run();
};
void fn_104891cd(uint a);

void W6W_CallOrErr::run() {
    if (fn) fn();
    else fn_104891cd(code);
}
