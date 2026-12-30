// 0x104ac8f6 MATCH flags=/Gy /O2 /Oy /G5 size=36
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

struct W6L_F5a {
    uchar pad[0x5a];
    uchar b5a : 1;
    uchar getBit0();
};

uchar W6L_F5a::getBit0();

struct W6L_Inner8 { uint f0, f4, f8; };
struct W6L_Outer0 {
    W6L_Inner8* f0;
    uint getInnerF8();
};

uint W6L_Outer0::getInnerF8();

struct W6L_B3 {
    uchar b0, b1, b2;
    uchar b3 : 1;
    uchar getB3Bit0();
};

uchar W6L_B3::getB3Bit0();

uint derefU32(uint* p);

struct W6L_InC { uint f0, f4, f8, fc; };
struct W6L_Out4 {
    uint f0;
    W6L_InC* f4;
    uint getF4Fc();
};

uint W6L_Out4::getF4Fc();

struct W6L_Z2 {
    uint f0, f4;
    void zero();
};

void W6L_Z2::zero();

struct W6L_P34 {
    uchar pad[0x34];
    uint f34;
};

uint getP34(W6L_P34* p);

struct W6L_Sub3f {
    uchar pad[0x3f];
    uchar b3f;
};
struct W6L_Has28 {
    uchar pad[0x28];
    W6L_Sub3f* f28;
    void setBit3();
};

void W6L_Has28::setBit3();

void putDollar(char* p);

char* emitZ(char* p);

char* emit4(char* p);

char* emitA(char* p);

struct W6L_Set0 {
    uint f0;
    void set(uint v);
};

void W6L_Set0::set(uint v);

struct W6L_Flags0 {
    uchar pad : 6;
    uchar b6 : 1;
    uchar b7 : 1;
    uint getBit6();
    uint getBit7();
};

uint W6L_Flags0::getBit6();

uint W6L_Flags0::getBit7();

struct W6L_B5 {
    uchar pad[5];
    uchar b5 : 1;
};

bool notB5Bit0(W6L_B5* p);

struct W6L_Acc1c {
    uchar pad[0x1c];
    uint f1c;
};

void addF1c(W6L_Acc1c* p, uint delta);

struct W6L_Z3Sub {
    uint f4, f8, fc;
    W6L_Z3Sub() : f4(0), f8(0), fc(0) {}
};
struct W6L_HdrZ3 {
    uint f0;
    W6L_Z3Sub sub;
    W6L_HdrZ3(uint v);
};

W6L_HdrZ3::W6L_HdrZ3(uint v);

struct W6L_ZNode {
    W6L_ZNode* next;
    uint f4, f8, fc, f10;
};
struct W6L_ZList {
    W6L_ZNode* head;
    void clearAll();
};

void W6L_ZList::clearAll();

struct W6L_Chain {
    uint f0, f4;
    W6L_Chain* f8;
    uint fc, f10;
    W6L_Chain* f14;
};

void setTailF8(W6L_Chain* p);

struct W6L_BufCtx {
    uint   f0;
    uint   f4;
    uint   f8;
    ushort fc;
    ushort fe;
    uchar* p10;
    uchar* p14;
    W6L_BufCtx();
};

W6L_BufCtx::W6L_BufCtx();

struct W6L_Sym32 {
    uchar b0;
    uchar b1;
    uchar b2;
    uchar b3;
};

bool isSymSpecial(W6L_Sym32* s);

void overwriteU32List(uint* dst, const uint* src);

struct W6L_Anc {
    uchar pad0[0x18];
    W6L_Anc* f18; 
    W6L_Anc* f1c; 
    uchar pad20[0x1c];
    uchar b3c;    
    W6L_Anc* findNon3c();
};

W6L_Anc* W6L_Anc::findNon3c();

struct W6L_KindNode {
    W6L_KindNode* next;
    uint f4;
    uchar* f8;
};

uchar* findKind4(W6L_KindNode* head) {
    for (W6L_KindNode* n = head->next; n; n = n->next) {
        if ((n->f8[0] & 0x1f) == 4) {
            return n->f8;
        }
    }
    return 0;
}

struct W6L_Sym24 {
    uchar b0;
    uchar pad1[0x23];
    uchar b24;
};

int isSym23Tag3(W6L_Sym24* s);

struct W6L_Cmp18 {
    uchar pad[0x18];
    uint f18;
    int cmpKey(W6L_Cmp18* other);
};

int W6L_Cmp18::cmpKey(W6L_Cmp18* other);

struct W6L_Arr16Hdr {
    uchar pad[0x10];
    int count;
    uint f14;
    uint* arr; 
};
struct W6L_Arr16Iter {
    W6L_Arr16Hdr* hdr;
    int idx;
    uint cur;
};

bool nextArr16(W6L_Arr16Iter* it);

struct W6L_Flag42 {
    uchar pad[0x42];
    uchar b42;
    uchar b43;
};
struct W6L_Wrap28 {
    uchar pad[0x28];
    W6L_Flag42* f28;
};

int hasFlagPair(W6L_Wrap28* p);

struct W6L_Deep2 {
    uchar pad[0x10];
    struct {
        uchar pad[0x14];
        uint f14;
    }* f10;
};
struct W6L_Deep1 {
    uchar pad[8];
    W6L_Deep2** f8;
};
struct W6L_Deep0 {
    uchar pad[0x10];
    W6L_Deep1* f10;
    uchar pad14[0x1c];
    uint f30;
};
struct W6L_Root28 {
    uchar pad[0x28];
    W6L_Deep0* f28;
};

void getDeepPair(W6L_Root28* r, uint* out1, uint* out2);

struct W6L_B8Node {
    uint f0;
    W6L_B8Node* f4;
    uchar b8;
};
struct W6L_B8Wrap {
    uint f0;
    W6L_B8Node* f4;
    W6L_B8Node* getTop(bool strict);
};

W6L_B8Node* W6L_B8Wrap::getTop(bool strict);

struct W6L_HLink {
    uint f0;
    W6L_HLink* next; 
    uint hash;       
};
struct W6L_HObj {
    uint f0, f4;
    W6L_HLink link;  
};
struct W6L_HTbl {
    uchar pad[0x14];
    W6L_HLink** buckets; 
    uint mask;           
    void insert(W6L_HObj* obj);
};

void W6L_HTbl::insert(W6L_HObj* obj);

struct W6L_Src8 {
    uint f0;
    void* f4;
};
struct W6L_Src20 {
    uchar pad0[8];
    W6L_Src8* f8;
    uchar padc[0x14];
    uint f20;
};
struct W6L_Dst46 {
    uchar b0;
    uchar b1;
    uchar b2, b3;
    uint f4;
    uint f8;
    void* fc;
    W6L_Src8* f10;
};

void syncDst46(W6L_Dst46* dst, W6L_Src20* src);

struct W6L_LinkM8 {
    uchar b0;
    uchar pad1[7];
    uint key;        
    W6L_LinkM8* next;
};
struct W6L_LinkM8Head {
    uint f0;
    uchar* f4;
    W6L_LinkM8* find(uint key);
};

W6L_LinkM8* W6L_LinkM8Head::find(uint key);

struct W6L_SymB5 {
    uchar b0;
    uchar pad1[4];
    uchar b5;
    uchar pad6[0x0e];
    struct W6L_TdRaw* type; 
};
struct W6L_TdRaw {
    uchar b0;
    uchar pad1[7];
    void* sym;
};
inline W6L_TdRaw* w6l_asMod(W6L_TdRaw* t);

int isOpaqueSym(W6L_SymB5* s);

struct W6L_Init14 {
    void* f0;
    uchar pad4[0x0c];
    uint  f10;
    uchar b14;
    W6L_Init14(uint a, void* b, uchar c);
};

W6L_Init14::W6L_Init14(uint a, void* b, uchar c);

struct W6L_PtrArr {
    short count;
    ushort pad2;
    uint f4;
    uint** items;
};

uint* findByFirstField(uint key, W6L_PtrArr* arr);

struct W6L_Sym50 {
    uchar b0;
    uchar pad1[2];
    uchar b3;
    uchar b4;
    uchar pad5[0x0f];
    void* f14;
    uchar pad18[0x0f];
    uchar b27;
};

int checkSym50(W6L_Sym50* s);

bool containsPtr(W6L_PtrArr* arr, uint* target);

struct W6L_ShortIter {
    W6L_PtrArr* arr;
    short idx;
    ushort pad6;
    uint* cur;
};

bool nextShortIter(W6L_ShortIter* it);

struct W6L_TagNode {
    uchar tag;
    uchar pad1[0x0f];
    W6L_TagNode* next; 
};
struct W6L_TagNode2 {
    uchar tag;
    uchar pad1[0x0f];
    uint kind;         
    uint extra;        
};

bool isTagMatch(W6L_TagNode* p);

struct W6L_Cvu {
    uchar pad[0xc];
    uchar flags;
    void formatCvu(char* buf);
};

void W6L_Cvu::formatCvu(char* buf);

struct W6L_Link56 {
    uchar pad0[0x1c];
    W6L_Link56* f1c;
    W6L_Link56* f20;
    uint f24;
    uint f28;
    uint f2c;
    uint f30;
    uint f34;
    uint f38;
    uchar b3c;
    void setup(uint a, uint b, uint c, uint d, W6L_Link56* parent);
};

void W6L_Link56::setup(uint a, uint b, uint c, uint d, W6L_Link56* parent);

struct W6L_Quad {
    uint a, b, c, d;
};

int eqQuad(const W6L_Quad* x, const W6L_Quad* y);

struct W6L_Obj40 {
    uint f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
    uchar b34;
    uchar pad35[3];
    uint f38;
    uchar b3c;
    uchar b3d;
    W6L_Obj40(uint a, uint b, uchar c, uchar d);
};

W6L_Obj40::W6L_Obj40(uint a, uint b, uchar c, uchar d);

int countUnmasked(W6L_PtrArr* arr);

struct W6L_ArrTd {
    uchar b0;
    uchar pad1[3];
    W6L_ArrTd* elem;
    uint count;
};

uint arrElemCount(W6L_ArrTd* t, W6L_ArrTd** outBase);
