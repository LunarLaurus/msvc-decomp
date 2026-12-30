// 0x1046280b MATCH flags=/Gy /O2 /Oy /G5 size=84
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

struct W7_Seg { bool mark(void* p); };
extern W7_Seg g_w7_seg;

void markOff04_b(uchar* p);

struct W7_Glob {
    uint f0, f4, f8, fc, f10;
    uchar pad14[0x10];
    uchar f24_0 : 1;
    uchar f24_12 : 2;
    uchar f24_3 : 1;
};
extern W7_Glob* g_w7_p;

bool getGlobBit0();

bool getCur24Bit3();

struct W7_File { uint f0, f4, f8; uint flags; };
extern uchar g_w7_skip;
extern W7_File* g_w7_fp;
extern const char* g_w7_fname;
extern char g_w7_banner[];
extern "C" __declspec(dllimport) int __cdecl w7_fputs(W7_File* fp, const char* s);
int w7_err65(int a, int b, const char* s);

void emitBanner();

struct W7_CtorBf {
    uint f4, f8;
    uchar padc : 2;
    uchar flag : 1;
    uint f10;
    virtual void v0();
    W7_CtorBf(uint a, uchar b);
};

W7_CtorBf::W7_CtorBf(uint a, uchar b);

struct W7_Z2 { uint f0, f4; void zero(); };

void W7_Z2::zero();

struct W7_Flags0 { uchar pad : 7; uchar bit7 : 1; uint getBit7(); };

uint W7_Flags0::getBit7();

struct W7_B5 { uchar pad[5]; uchar bit0 : 1; };

bool notB5Bit0(W7_B5* p);

struct W7_B5b { uchar pad[5]; uchar b5; };
bool notB5Bit0_b(W7_B5b* p);

struct W7_B38 { uchar pad[0x38]; uchar b03 : 4; uchar b4 : 1; uchar b5 : 1; };

bool get38Bit4(W7_B38* p);

bool get38Bit5(W7_B38* p);

struct W7_Acc1c { uchar pad[0x1c]; uint f1c; };

void addF1c(W7_Acc1c* p, uint v);

extern uchar g_w7_boxSet;
extern uint g_w7_boxVal;
struct W7_Box { uint f0; };

void __stdcall setBox(W7_Box* b);

struct W7_InnerZ3 { uint a, b, c; W7_InnerZ3() : a(0), b(0), c(0) {} };
struct W7_HdrZ3 {
    uint f0;
    W7_InnerZ3 inner;
    W7_HdrZ3(uint v);
};

W7_HdrZ3::W7_HdrZ3(uint v);

struct W7_TdMod {
    uchar pad : 7;
    uchar isMod : 1;
    uchar pad1[3];
    W7_TdMod* next;
    W7_TdMod* stripMod();
};

W7_TdMod* W7_TdMod::stripMod();

struct W7_ZNode { W7_ZNode* next; uint f4, f8, fc, f10; };
struct W7_ZList { W7_ZNode* head; void clearAll(); };

void W7_ZList::clearAll();

struct W7_Chain { uchar pad0[8]; W7_Chain* tail; uchar padc[8]; W7_Chain* next; };

void setTailF8(W7_Chain* p);

struct W7_VItem {
    virtual void v0();
    uchar pad[4];
    uchar flag;
};
struct W7_VHolder { W7_VItem* p; void run(); };

void W7_VHolder::run();

struct W7_ResetC {
    uint f0;
    int f4;
    ushort f8;
    ushort fa;
    uchar a : 3;
    uchar b : 2;
    uchar c : 3;
    void reset(uchar v);
};

void W7_ResetC::reset(uchar v);

extern uchar g_w7_a1, g_w7_a2;

bool getAlignMode(uint* out);

struct W7_Entry24 { uint f0, f4, f8, key, f10, flag; };
extern int g_w7_top;
extern W7_Entry24 g_w7_stack[];

bool hasActiveKey(uint key);

struct W7_TdRaw { uchar b0; uchar pad[7]; void* sym; };
struct W7_SymB5 { uchar b0; uchar pad[4]; uchar b5; uchar pad2[0x0e]; W7_TdRaw* type; };

int isOpaqueSym(W7_SymB5* s);

struct W7_Init14 {
    void* f0;
    uchar pad4[0xc];
    uint f10;
    uchar f14;
    W7_Init14(uint a, void* b, uchar c);
};

W7_Init14::W7_Init14(uint a, void* b, uchar c);

struct W7_PtrArr { ushort count; ushort pad; uint f4; uint** arr; };

uint* findByFirstField(uint key, W7_PtrArr* p);

struct W7_Sym50 {
    uchar b0;
    uchar pad1[2];
    uchar b3;
    uchar b4;
    uchar pad5[0x0f];
    uint f14;
    uchar pad18[0x0f];
    uchar b27;
};

int checkSym50(W7_Sym50* s);

struct W7_ShortIter { W7_PtrArr* arr; short idx; ushort pad; uint* cur; };

bool nextShortIter(W7_ShortIter* it);

bool containsPtr(W7_PtrArr* arr, uint* ptr);

struct W7_TagNode { uchar tag; uchar pad[0xf]; W7_TagNode* next; };
struct W7_TagLeaf { uint val; uint extra; };

bool isTagMatch(W7_TagNode* n);

struct W7_TdW {
    ushort pad0 : 7;
    ushort isMod : 1;
    ushort cv : 2;
    ushort pad10 : 6;
    bool check();
};

bool W7_TdW::check();

struct W7_Child3c {
    uchar pad[0x3c];
    uint f3c;
    void m1(uint a);
    void m2();
};
void w7_free3c(uint v);
struct W7_Parent3c {
    uint f0;
    W7_Child3c* child;
    void run(uint a);
    void run2(uint a);
};

void W7_Parent3c::run(uint a);

void W7_Parent3c::run2(uint a);

struct W7_MNode { W7_MNode* next; uint f4; };
void w7_visitF4(uint v);

void markMList(W7_MNode* p);

void markMList2(W7_MNode* p);

extern uchar g_w7_strInit;
void w7_loadStrTab();
int w7_findKeyVal(int key);

int findKeyValLazy(int key);

bool w7_getBit3a6(void* p);
struct W7_RetNode { uint f0; void* f4; };
W7_RetNode* w7_allocRet(void* p, int flag);

void allocWithBit(void* p);

bool sameBit3a6(void* a, void* b);

struct W7_Has28 { uchar pad[0x24]; uint f24; void* f28; };
struct W7_DeltaArg { int f0; uint key; };
uint w7_findVal4(uint key, W7_Has28* h);

int calcDelta(W7_DeltaArg* a, W7_Has28* h);

struct W7_DispArg { uchar pad[0x14]; uint f14; short f18; uchar f1a; };
extern uint* g_w7_dispArr;
void w7_dispA(void* dst, uint v);
void w7_dispB(void* dst, uint v);

void dispFlag1a(void* dst, W7_DispArg* a);

void fn_10488c94(int code, ...);

int log2Pow2Checked(uint n);

struct W7_V68 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual uint* __stdcall call68(void* out, uint val); 
};
extern W7_V68* g_w7_v68;
struct W7_CopyObj { uchar pad[0x20]; uint f20; };
void w7_syncDst46(void* dst, W7_CopyObj* src);

void syncViaV68(int, W7_CopyObj* src);

extern uchar g_104dda54[];
extern uchar g_104de254[];
extern "C" __declspec(dllimport) int __cdecl mbtowc(uchar* dst, uchar* src, uint len);

uchar* copyFmtAligned(uchar* p, uint len) {
    uchar* dst = (uchar*)(((uint)(p + len + 4)) & ~3u);
    if (dst >= g_104de254) {
        fn_10488c94(0x1a);
        dst = g_104dda54;
    }
    if (mbtowc(dst, p, len) < 0) fn_10488c94(2);
    *p++ = dst[0];
    *p++ = dst[1];
    return p;
}

struct W7_OutBuf {
    uchar* cur;
    uint avail;
    bool flush();
    void write(const void* src, uint len);
};

void W7_OutBuf::write(const void* src, uint len);

struct W7_KeyRec { uchar pad[0x27]; uchar flag0 : 1; uchar flag1 : 1; };
uint w7_getKey(W7_KeyRec* r);
void w7_setKey(W7_KeyRec* r, uint val);

void setRecKeyChecked(W7_KeyRec* r, uint val);

struct W7_MapSub { bool lookup(uint key, uint** outVal, uint* outMeta); };
struct W7_MapWrap {
    uchar pad[0x14];
    W7_MapSub* sub;
    bool prep();
    bool get(uint key, uint* out);
};

bool W7_MapWrap::get(uint key, uint* out);

extern uint g_w7_lexFlg;
extern uchar* g_w7_lexCur;
extern int g_w7_lexCnt;
void w7_refill();

void skipZeroLex();

struct W7_ModeRec { uint f0; uint len; void* val; };
extern int g_w7_modeFlag, g_w7_mode;
extern W7_ModeRec* g_w7_modeRec;
void w7_flushMode();
void w7_emitMode(uint a, void* b, uint c);

void* handleMode(void* p);

extern uchar g_w7_bitTab[256];
struct W7_Bv {
    uint f0, f4; int limit; uint fc, f10; int bitIdx; int byteIdx; uchar mask;
    bool finishNext();
};

bool W7_Bv::finishNext();

void w7_free(void* p);
extern void* g_w7_vft;
struct W7_DelSim { void* vft; void* del(uchar flags); };

void* W7_DelSim::del(uchar flags);

struct W7_TdSym { uchar pad[0x14]; ushort* type; };
struct W7_Td { uchar b0, b1, b2, b3; uint f4; W7_TdSym* sym; uint fc; };

int isSpecialTd(W7_Td* t);

struct W7_Span12 { uint start, end, tag; };
struct W7_SpanList {
    uint cur; W7_Span12* arr; uint count; uint fc, f10, f14, f18;
    void sync(uint arg);
};

void W7_SpanList::sync(uint arg);

struct W7_LNode { uint f0; W7_LNode* next; uchar tag; uchar pad[0x13]; uchar flag; };
struct W7_LList { W7_LNode* head; W7_LNode* cur; void mark(); };

void W7_LList::mark();

struct W7_BigInit {
    uint f0; int f4; uint f8; uint fc; uint f10; int f14; ushort f18; ushort f1a;
    uchar a : 3; uchar b : 2; uchar c : 3;
    uchar pad1d[3];
    uint arr[5];
    uint f34; uint f38; int f3c; uint f40; uchar f44; uchar f45;
    W7_BigInit(uchar flag);
};
extern uint g_w7_defArr[5];

W7_BigInit::W7_BigInit(uchar flag);

typedef int (*W7_CbFn)(void* p, int a, int b, int c);

int dispatchByteCb(uchar* p, W7_CbFn fn);
