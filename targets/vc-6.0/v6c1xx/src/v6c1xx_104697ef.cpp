// 0x104697ef MATCH flags=/Gy /O2 /Oy /G5 size=19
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

uint getBits2to13_b(uint v);

uint getBits2to13_c(uint v);

uint getBits2to13_d(uint v);

int eqUInt_b(uint a, uint b);

int eqUInt_c(uint a, uint b);

int eqUInt_d(uint a, uint b);

int eqUInt_e(uint a, uint b);

struct W4FlagObj {
    uchar pad0[0x10];
    int   state; 
    uchar pad14[0xdc];
    uchar flags; 
    int setFlag10Void_b();
    int setFlag10Void_c();
    int setFlag10Void_d();
    int setFlag8Void_b();
    int setFlag8Void_c();
};

int W4FlagObj::setFlag10Void_b();

int W4FlagObj::setFlag10Void_c();

int W4FlagObj::setFlag10Void_d();

int W4FlagObj::setFlag8Void_b();

int W4FlagObj::setFlag8Void_c();

struct W4TypeDescCV {
    uchar  kind : 5;
    uchar  f5   : 2;
    uchar  isMod : 1;
    uchar  cv   : 2;
    uchar  f10  : 6;
    uchar  q0   : 2;
    uchar  q2   : 1;
    uchar  q3   : 1;
    uchar  q4   : 4;
    uchar  flags3;
    W4TypeDescCV* next;
    int isConstOrVolatile();
    W4TypeDescCV* stripMod();
};

int W4TypeDescCV::isConstOrVolatile();

W4TypeDescCV* W4TypeDescCV::stripMod();

void RangeSpanMgr::update(uint x);

FlagDesc::FlagDesc(uchar k);

struct W4TokenBufWriter {
    uchar* base;
    uchar* cur;
    void writeShort(short val);
};

void W4TokenBufWriter::writeShort(short val);

void FlagDescFull::setAll(uchar k, uint a, int b, ushort c, uchar flag);

struct W4TypeModNode {
    uchar b0;
    uchar b1;
    uchar b2;
    uchar b3;
    W4TypeModNode* next;
    struct Inner {
        uchar pad0[0x14];
        W4TypeModNode* type;
    }* sym;
};

int isSpecialTypeMod(W4TypeModNode* t);

int Entry12Table::resetAll();

bool matchNodes(MatchNode* a, MatchNode* b);

char* mangleNumber(char* out, uint val);

int OpenHashTable::find(uint key, int* outIdx);

struct W4CurPtr {
    uint pad0;
    uint pad4;
    uint val8; 
};

struct W4PtrWrap {
    int  f0;   
    uint pad4[8];
    uchar f24; 
};

extern W4CurPtr* g_pCurA;
extern uint g_zero0;
extern uint g_zero1;
extern uint g_limit3f;
extern uint g_neg1;
extern uint g_lineNo;
extern uint g_savedLine;
extern uint g_optFlags;
extern W4PtrWrap* g_curSym;
extern uint g_zero2;
extern uint g_byteMask;
extern uchar* g_tokCur;
extern uchar* g_tokEnd;
extern uint g_tokFlag;
extern uchar g_104d1cd5;
extern uint g_saveLineA0;
extern uint g_saveLineA1;
extern uint g_saveLineB0;
extern uint g_saveLineB1;
extern uint g_globValA;
extern uint g_globValB;

struct W4ListNext {
    W4ListNext* f0;
    W4ListNext* next;
};
extern W4ListNext** g_ppListHead;

struct W4Deref0 {
    W4Deref0* next;
};
extern W4Deref0** g_ppDeref;

uint getCurVal8();

void clearZero0();

void clearZero1();

void resetLimit3f();

void resetNeg1();

void saveLineNo();

void setOptFlag2M();

void clrOptFlag2M();

uchar isCurSymBit0();

void clearZero2();

uint getByteMask();

void resetTwoNeg1();

int isCurSymNeg2();

struct W4CurSym10 {
    uchar pad0[0x10];
    uchar* ptr10; 
};
extern W4CurSym10* g_curSym10;

int isTokAtSymPtr();

void popGlobalList();

void bumpCurByte() {
    g_104d1cd5 += (g_104d1cd5 == 0xff) ? 2 : 1;
}

uchar* getActiveTokPtr();

void resetSaveLineA();

void resetSaveLineB();

W4Deref0* getDeref2();

extern uint g_useOffFlag;
extern uint g_offBase;

uint getAdjOff();

struct W4U64 { uint lo; uint hi; };
extern uint g_tySmall;
extern uint g_tyBig;
extern uint g_tyU32;
extern uint g_tyS32;
extern int  g_maxIntSz;

uint pickU64Type(unsigned __int64* p);

struct W4BufRec {
    uint  f0;  
    uint  f4;  
    uint  f8;  
    uint  fc;  
    uint  f10; 
    uint  f14; 
    uchar f18; 
    uchar f19; 
    uchar pad1a[0x106];
    uint  f120; 
};

extern W4BufRec g_buf0;
extern W4BufRec g_buf1;
extern W4BufRec g_buf2;
extern W4BufRec g_buf3;
extern W4BufRec g_buf4;
extern W4BufRec g_buf5;
extern W4BufRec g_buf6;
extern W4BufRec g_buf7;

extern inline void resetBufRec(W4BufRec& b);

void resetBuf0();

void resetBuf1();

void resetBuf2();

void resetBuf3();

void resetBuf4();

void resetBuf5();

void resetBuf6();

void resetBuf7();

extern uchar g_bitLut[256];

struct W4BitScan {
    uint  pad0;
    uint  pad4;
    int   limit; 
    uint  padc;
    uint  pad10;
    int   pos;   
    int   byteIdx; 
    uchar curByte; 
    bool nextFromLut();
};

bool W4BitScan::nextFromLut();

struct W4OutCur {
    uint pad0;
    uint pos;   
    uchar flags; 
};
extern W4OutCur** g_ppOutCur;

void advanceOutCur(uint n);

struct W4FiveReset {
    uint f0, f4, f8, fc, f10;
};
extern W4FiveReset g_five;

void resetFive();

extern uchar g_charCls[256];

int hexDigitVal(int ch);

extern int g_stkCount;
extern uint* g_stkPtr;

uint popStkVal();

extern uint g_shiftAmt;
extern uchar g_shiftFlag;
extern uint g_shiftOut;

void computeShiftFlag();

extern uint g_r0, g_r1, g_r2, g_r3, g_r4, g_r5;

void resetPairBufs();

struct W4MapNode {
    uint       key; 
    uint       val; 
    W4MapNode* next; 
};
extern W4MapNode g_mapHead;

uint lookupMapVal(uint key);

extern uchar g_charFlags[256];

void demoteCharClass();

extern uint* g_pStateHead;
extern uint  g_stateNeg;
extern uint  g_stateZero;

void initStatePtr(uint* p);

struct W4ExcInfo {
    struct Rec {
        uint code; 
        uchar pad4[0x10];
        uint info; 
    }* rec; 
};
extern uchar g_excSuppress;

int excFilterSimple(W4ExcInfo* e);

int excFilterOut(W4ExcInfo* e, uint* out);

extern uint g_reset0, g_reset1, g_reset2, g_reset3, g_reset4;

void resetFiveAndFlags();

struct W4StrTab {
    uint f0;
    uchar pad4[0x10];
};
extern int g_strTabRef;
extern int g_strTabLen;
extern W4StrTab* g_strTabArr;

void releaseStrTab();

bool peekIdentChar();

uint pickIntType(unsigned __int64* p);

typedef void (__cdecl *W4VoidPtrFn)(void* p);
typedef int  (__cdecl *W4NoArgIntFn)();
typedef int  (__cdecl *W4PtrArgFn)(void* p);
typedef int  (__cdecl *W4ThreeArgFn)(int a, int b, void* c);
typedef int  (__cdecl *W4WriteBufFn)(const void* buf, uint sz, uint cnt, void* fp);
typedef uint (__cdecl *W4HashStrFn)(const char* s, uint len, uint seed);
typedef int  (__stdcall *W4StatFn)(const char* path, uchar* buf);

extern W4VoidPtrFn g_fnVoidPtr;
extern W4NoArgIntFn g_fnNoArg;
extern W4PtrArgFn g_fnPtrArg;
extern W4ThreeArgFn g_fnThree;
extern W4WriteBufFn g_fnWrite;
extern W4HashStrFn g_fnHash;
extern W4StatFn g_fnStatA;
extern W4StatFn g_fnStatB;
extern void* g_globalHandle;
extern void* g_ioBase;

void callVoidPtr(void* p);

uchar isNonNegCall();

int callPtrArg(void* p);

int callPtrGlobal();

struct W4VtObj {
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24(); 
    uchar pad[0x19e];
    uchar done; 
    int finish();
};

int W4VtObj::finish();

struct W4VtPair {
    virtual int  getVal();       
    virtual void v1();           
    virtual void record(int v);  
    int fetchAndRecord();
};

int W4VtPair::fetchAndRecord();

struct W4DtorVt {
    virtual void destroy();
};
extern W4DtorVt* g_dtorA;
extern void* g_dtorA2;
extern W4DtorVt* g_dtorB;
extern void* g_dtorB2;

void destroyA();

void destroyB();

void callThreeGlobal(int a);

extern int g_argA;
extern int g_argB;
extern W4ThreeArgFn g_fnThree2;

int checkThreeZero();

typedef void (__stdcall *W4RaiseFn)(uint code, uint flags, uint nargs, uint* args);
extern W4RaiseFn g_fnRaise;

void raiseCode(uint val);

struct W4HashAccum {
    uint pad0;
    uint pad4;
    uint hash; 
    void feed(const char* s, uint len);
};

void W4HashAccum::feed(const char* s, uint len);

const char* statCheckA(const char* path);

const char* statCheckB(const char* path);

struct W4HashObj {
    uint   pad0;
    uint   pad4;
    int    mode; 
    ushort mod;  
};
typedef uint (__cdecl *W4HashModFn)(uint key);
extern W4HashModFn g_hashFns[];

uint hashIndex(W4HashObj* obj, uint key);

void writeStrStderr(const char* s);

struct W4BitMap {
    uchar pad0[0x138];
    uint* words;  
    uint  nWords; 
    int containsStr(const char* s);
};

int W4BitMap::containsStr(const char* s);

struct W4StateStep {
    uchar pad0[0xd4];
    uint  cur;  
    uint  pad_dc;
    uint  hasExtra; 
    uchar pad_e4[0x48];
    uint  last; 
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
    virtual int  advance();  
    int checkStep(uint val, uint* outKind);
};

int W4StateStep::checkStep(uint val, uint* outKind);
