// 0x10488de2 MATCH flags=/Gy /O2 /Oy /G5 size=62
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

struct W5T2_Seg {
    bool mark(void* p);
};
extern W5T2_Seg g_w5t2_seg;

struct W5T2_Node14 {
    uint pad0[4];
    uint f10;         
    W5T2_Node14* next;
    void markAll();
};

void W5T2_Node14::markAll();

struct W5T2_HashNode {
    uint x;
};
extern W5T2_HashNode** g_w5t2_hashTbl;
void w5t2_walkBucket(W5T2_HashNode* p);

void markHashTblA();

void markHashTblB();

struct W5T2_Stride12 {
    uint f0, f4, f8;
};
struct W5T2_Arr12 {
    W5T2_Stride12* arr;
    uint count;
};
extern W5T2_Arr12 g_w5t2_arr12;

void markArr12();

struct W5T2_CheckEntry {
    uint pad0[3];
    uchar flags; 
    uint pad10;
};
struct W5T2_CheckTarget {
    uchar pad[0x20];
    bool check(W5T2_CheckEntry* e, int mode);
};
extern W5T2_CheckEntry g_w5t2_entries[];
extern W5T2_CheckTarget g_w5t2_targets[];
void w5t2_onEntryFail();

void verifyEntries();

struct W5T2_PairPtr {
    uint pad0;
    int  val;
};
extern W5T2_PairPtr* g_w5t2_pp0;
extern W5T2_PairPtr* g_w5t2_pp1;
extern W5T2_PairPtr* g_w5t2_pp2;
void w5t2_regPair(W5T2_PairPtr** pp, int kind);
void w5t2_useVal(int v);

void initPairs3();

extern ushort g_w5t2_z16a, g_w5t2_z16b;
extern uint g_w5t2_z32a, g_w5t2_z32b, g_w5t2_z32c, g_w5t2_z32d, g_w5t2_z32e;
extern void* g_w5t2_initOut;
void* w5t2_makeInit(int x);

void resetState7();

struct W5T2_Rec1205Src {
    uchar pad0[0x14];
    uint  id; 
    uchar pad18[0x14];
    uchar lo; 
    uchar hi; 
};
struct W5T2_Rec1205Out {
    ushort tag; 
    uint   val; 
    uchar  hi;  
    uchar  lo;  
};
extern W5T2_Rec1205Out* g_w5t2_recOut;
uint w5t2_getIdVal(uint id);
void w5t2_emitLen(int n);

void emitRec1205(W5T2_Rec1205Src* s);

struct W5T2_StreamClose {
    uchar pad0[0x14];
    void* fp; 
    void flush();
};
extern W5T2_StreamClose g_w5t2_stream;
extern uchar g_w5t2_streamFlag;
extern void (__cdecl *g_w5t2_fflush)(void*);
extern void (__cdecl *g_w5t2_fclose)(void*);
void w5t2_closeEmit(int code, int arg);

void closeStream11();

struct W5T2_VtblC4 {
    uchar pad0[0xdc];
    int idx;      
    uchar pade4[0x38];
    W5T2_Stride12* arr; 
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
    virtual void v48();
    virtual void vc4(uint a, uint b); 
    int setAndTag(uint a, uint b, uint tag);
};

int W5T2_VtblC4::setAndTag(uint a, uint b, uint tag);

struct W5T2_Check2 {
    virtual void v0(); virtual void v1();
    virtual int check(void* a, const char* s); 
};
struct W5T2_Check2Holder {
    uint pad0;
    W5T2_Check2* obj; 
};
extern W5T2_Check2Holder* g_w5t2_chA;
extern W5T2_Check2* g_w5t2_chB;
extern const char g_w5t2_chStrA[];
extern const char g_w5t2_chStrB[];
void w5t2_onChFail();

void checkTwoPaths(void* p);

struct W5T2_Writer {
    uchar* base;
    uchar* cur;
    void writeShort(short val);
};

void W5T2_Writer::writeShort(short val);

struct W5T2_ModeHdr {
    int mode;
};
extern W5T2_ModeHdr* g_w5t2_modeHdr;
extern void* g_w5t2_argA;
extern void* g_w5t2_argB;
extern void (__cdecl *g_w5t2_fnA)(void* a, void* b, int tag);
void w5t2_fnB(void* a, void* b, int tag);

void dispatch7000(void* p);

extern uint g_w5t2_lexFlags;
int w5t2_lexPre();
uchar* w5t2_lexNext();
void w5t2_onF4(uchar* p);

void lexWithFlag8000();

extern int g_w5t2_errMode;
extern const char g_w5t2_defStr[];
int w5t2_err5(int a, int b, const char* s, int tag, int d);

int reportErr45(int a, int b, int c, const char* s);

void* w5t2_reserve(int flag, uint n);

void reserveAndCopy(void* h, const char* s);

extern uchar g_w5t2_selFlag;
extern const char g_w5t2_selStr[];
extern const char* g_w5t2_selPtr;
extern const char* g_w5t2_selDef;
const char* w5t2_sel1(const char* s);
void w5t2_sel2(const char* s);

void emitSelStr();

struct W5T2_BvIter {
    bool init();
    uint cur();
    bool next();
};
struct W5T2_BvSeg {
    uchar pad0[0x28];
    uint* base; 
    uchar pad2c[0x10];
    W5T2_BvIter* bv; 
    void resolveAll(W5T2_Seg* seg);
};

void W5T2_BvSeg::resolveAll(W5T2_Seg* seg);

struct W5T2_BufFill {
    uchar* ptr;  
    uint   avail;
    bool grow();
    void fill(uchar ch, uint count);
};

void W5T2_BufFill::fill(uchar ch, uint count);

struct W5T2_PutBuf {
    uchar* ptr;
    int    avail;
};
extern int (__cdecl *g_w5t2_flsbuf)(int ch, W5T2_PutBuf* b);

void putStrBuf(const char* s, W5T2_PutBuf* b);

extern int g_w5t2_save2;
void w5t2_twoCall(int mode, void* a, void* b, void* c);

void callTwoModes(void* a, void* b, void* c);

extern uchar g_104cad78[0x15];
extern uchar g_104e33e0[0x15];
extern void (__cdecl *fn_104bc09c)(int fd, const void* buf, uint len);
void fn_104440e0();
void fn_10485b82(int code);

void fatalExit(uchar show) {
    if (show) {
        memcpy(g_104e33e0, g_104cad78, 0x15);
        fn_104bc09c(1, g_104e33e0, 0x15);
    }
    fn_104440e0();
    fn_10485b82(3);
}

extern uchar* g_w5t2_lexPtr;
extern uchar  g_w5t2_tokTbl[];
extern uchar  g_w5t2_tokFlags[];

bool peekIsAmpOrFlag();

struct W5T2_TagChild {
    void markTag();
};
struct W5T2_PairRec {
    uchar pad0[0x3ec];
    W5T2_TagChild* a; 
    W5T2_PairRec* b;  
    void markAll();
};

void W5T2_PairRec::markAll();

extern uchar* g_w5t2_a1Base;
extern uchar* g_w5t2_a1End;
extern uchar* g_w5t2_a2Base;
extern uchar* g_w5t2_a2End;
uchar* w5t2_allocArena(uint cap, uint chunk);

void initTwoArenas();

void* w5t2_malloc(uint n);

char* myStrdup(const char* s);

extern int* (__cdecl *g_w5t2_errno)();
extern const char g_w5t2_defErrStr[];

int reportErrno65(int a, int b, const char* s);

struct W5T2_List20 {
    uint pad0;
    W5T2_List20* next; 
    uchar pad8[0x18];
    uint f20;          
    void markAll();
};
void w5t2_markPrev(void* p);

void W5T2_List20::markAll();

void FlagDescFull::setAll(uchar k, uint a, int b, ushort c, uchar flag);

struct W5T2_TypeChk {
    uchar b0;
    uchar b1;
    uchar b2;
    uchar b3;
    uint  pad4;
    struct Inner {
        uchar pad0[0x14];
        ushort* type; 
    }* sym; 
};

int isSpecialMod(W5T2_TypeChk* p);

extern int g_w5t2_initStr();

void verifyAndInitStr();

struct W5T2_Packed4 {
    ushort f0;
    ushort f2;
    uint   f4;
    uint   f8;
    uint   fc;
};
struct W5T2_PackedHolder {
    uint pad0;
    uint f4; 
};
void w5t2_emitPacked(W5T2_Packed4* p);

void emitPacked4(W5T2_PackedHolder* h, ushort a, ushort b, uint* out);

struct W5T2_TypeNode {
    uchar  b0 : 7;
    uchar  isMod : 1;
    uchar  pad1;
    ushort w2;
    uint   pad4;
    uint   pad8;
    uint   cached; 
};
uint w5t2_calcMod(W5T2_TypeNode* p);
uint w5t2_calcBase(W5T2_TypeNode* p);
uint w5t2_calcExt(W5T2_TypeNode* p);

uint getCachedTypeId(W5T2_TypeNode* p);

void emitCleared3E0(W5T2_TypeNode* p);

extern void* g_w5t2_outFp;
void w5t2_writeTri(const char* s, uint a, uint len);
void w5t2_fwrite(const void* p, uint sz, uint cnt, void* fp);

void writeTriStr(const char* s, uint a, uint len);

struct W5T2_Reserve {
    int  base;  
    int  cur;   
    int  cap;   
    int grow(int n);
    int reserve(int n, int* outPos);
};

int W5T2_Reserve::reserve(int n, int* outPos);
