// 0x1043c4db MATCH flags=/Gy /O2 /Oy /G5 size=34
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

extern uchar g_w6g_b0;
extern uint  g_w6g_u0;
extern uint  g_w6g_u1;
extern int   g_w6g_cnt0;
extern uchar g_w6g_flag0;
extern uint  g_w6g_save;
extern uint  g_w6g_a0, g_w6g_a1, g_w6g_b1, g_w6g_b2, g_w6g_c0, g_w6g_c1;
extern uint  g_w6g_d0, g_w6g_d1, g_w6g_d2;
extern uint  g_w6g_p0, g_w6g_p1;
extern uint  g_w6g_mask;
extern uint  g_w6g_once;
extern uint  g_w6g_stkA, g_w6g_stkB;
extern uint  g_w6g_tab1[256];
extern uint  g_w6g_tab2[256];
extern uint  g_w6g_mode;
extern uchar g_w6g_flag1;
extern uchar g_w6g_flag2;
extern uchar g_w6g_byteTab[16][4];
extern uint  g_w6g_arr5[5];
extern uint* g_w6g_typeTab;
extern uint  g_w6g_tok;
extern uint  g_w6g_tok2;
extern uchar g_w6g_hasDef;
extern uint  g_w6g_defVal;
extern uchar g_w6g_initFlag;
extern uint  g_w6g_initSrc[10];
extern uint  g_w6g_initDst[10];
extern uchar g_w6g_inB;
extern uint  g_w6g_inU0, g_w6g_inU1;
extern uint  g_w6g_globBits;
extern uint  g_104d1654, g_104d161c;
extern uint  g_w6g_eqKey;
extern uchar g_w6g_b1a0Flag;
extern uint  g_w6g_idx;
extern uchar g_w6g_strict;

uchar getGlobB0();

uint getGlobU0();

uint getGlobU1();

void decCnt0();

void clearFlag0();

void setGlobB0(uchar v);

struct W6G_Box;
struct W6G_FlagWrap;
struct W6G_Setter {
    void setSave(uint v);
    void setBox(W6G_Box* b);
    void markFlagIfMode3(W6G_FlagWrap* w);
};

void W6G_Setter::setSave(uint v);

struct W6G_Obj28 {
    uchar pad[0x28];
    uint f28;
    W6G_Obj28* loadGlobal();
};
extern uint g_w6g_obj28Src;

W6G_Obj28* W6G_Obj28::loadGlobal();

void zeroPairA();

void zeroPairB();

void zeroPairC();

struct W6G_Cur24 {
    uchar pad[0x24];
    uchar f24;
};
extern W6G_Cur24* g_w6g_cur24;

bool getCur24Bit3();

int hasCnt0();

void setPairP(uint v);

uint lookupTypeTab(short idx);

extern int g_w6g_missCnt;

void incMissIfZero();

extern int g_w6g_nest;

void decNest();

uint getTab1(uchar i);

uint getTab2(uchar i);

struct W6G_Short6 {
    uchar pad[6];
    short idx;
    uint getType(int dummy);
};

uint W6G_Short6::getType(int);

void zeroTripleD();

struct W6G_Node4 { uint f0; W6G_Node4* next; };
extern W6G_Node4* g_w6g_list4;

void popList4();

void orMask(uint m);

void setOnce(uint v);

extern uint g_w6g_st0, g_w6g_st1;

void resetSt();

void popStk();

void pushStk(uint v);

void clearMask(uint m);

struct W6G_Box { uint val; };

void W6G_Setter::setBox(W6G_Box* b);

struct W6G_FlagNode {
    uint f0, f4, f8;
};
struct W6G_FlagWrap {
    W6G_FlagNode* node;
};

void W6G_Setter::markFlagIfMode3(W6G_FlagWrap* w);

void updateFlag2();

int isShort8Unset(short x);

struct W6G_KeyInner {
    uint f0, f4, f8;
};
struct W6G_KeyOuter {
    uchar pad[0xc];
    W6G_KeyInner* inner;
};

uint getIfKeyNeq(W6G_KeyOuter* p);

uchar getByteTab(uchar a, uchar b);

struct W6G_Sub10 {
    uchar pad[0x10];
    short idx;
    uchar flg;
};
struct W6G_HasSub8 {
    uint f0, f4;
    W6G_Sub10* sub;
    uint getSubType();
};

uint W6G_HasSub8::getSubType();

struct W6G_F28b3f {
    uchar pad[0x3f];
    uchar b3f;
};
struct W6G_Has28b {
    uchar pad[0x28];
    W6G_F28b3f* f28;
    int isStrictBit3();
};

int W6G_Has28b::isStrictBit3();

void zeroArr5();

struct W6G_Has1a0 {
    uchar pad[0x1a0];
    uchar f1a0;
    int isEnabled();
};

int W6G_Has1a0::isEnabled();

void copyInit10();

void storeInTriple(uchar b, uint u0, uint u1);

struct W6G_Low2 {
    uchar b0, b1, b2;
};

uint mergeLow2(W6G_Low2* p);

int isKeyAB(W6G_FlagWrap* w) {
    uint v = *(uint*)((uchar*)w + 8);
    return v == g_104d1654 || v == g_104d161c;
}

struct W6G_TopNode {
    uchar pad[0x14];
    uchar flag14;
};
struct W6G_TopArr {
    ushort count;
    ushort pad2;
    uint f4;
    W6G_TopNode** items;
};
extern W6G_TopArr* g_w6g_topArr;

void markTopNode();

struct W6G_Src18 {
    uchar pad[0x18];
    short idx;
};
struct W6G_Dst28 {
    uchar pad[0x28];
    W6G_Src18* f28;
    uint f2c;
    uint f30;
};

void fillDst28(W6G_Dst28* dst, W6G_Src18* src, uint v);

struct W6G_Slot8 { uint a, b; };
extern uint g_w6g_slotVal;
extern W6G_Slot8 g_w6g_slots[10];

void initSlots10();
