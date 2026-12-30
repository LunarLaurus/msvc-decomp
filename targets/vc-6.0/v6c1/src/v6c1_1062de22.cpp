// 0x1062de22 MATCH flags=/Gy /O2 /Oy /G5 size=84
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct TypeDesc {
    uchar  kind   : 5; 
    uchar  f5     : 2; 
    uchar  isMod  : 1; 
    uchar  cv     : 2; 
    uchar  f10    : 6; 
    uchar  q0     : 2; 
    uchar  q2     : 1; 
    uchar  q3     : 1; 
    uchar  q4     : 4; 
    uchar  flags3;     
    TypeDesc* next;    
    void*  sym;        

    int       isAggregate();       
    int       isConstOrVolatile(); 
    int       isSimpleType();      
    TypeDesc* stripMod();          
    TypeDesc* skipArray();         
    int       getQualBits();       
};

struct TypeSym {
    uchar     pad0[0x14];
    TypeDesc* type; 
};

struct AliasSym {
    uchar     kind;       
    uchar     pad1[0x13]; 
    AliasSym* inner;      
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
    void  writeShort(short val);               
    int   writeBytes(const void* src, uint n); 
};

struct BufStreamState {
    uchar* cur;   
    int    avail; 
    uchar* start; 
    uchar  flags; 
    void reset(); 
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

struct PackedItem {
    ushort bits; 
    ushort pad2; 
};

struct PackedArray {
    uint       count;    
    uint       pad4;     
    PackedItem items[1]; 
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
    bool next();     
};

struct TaggedPtr {
    uint ptr; 
    TaggedPtr(void* p, int flag); 
};

struct PairObj {
    uint f0; 
    uint f4; 
    PairObj(uint a, uint b); 
};

struct FlagZeroObj {
    uint  f0; 
    uchar f4; 
    uint  f8; 
    uint  fc; 
    FlagZeroObj(); 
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

struct VtableKick {
    uchar pad0[0xf0];
    uchar flags; 
    virtual void v0(); 
    int kickVirtual(); 
};

struct W7_Glob {
    uint f0, f4, f8, fc, f10;
    uchar pad14[0x10];
    uchar f24_0 : 1;
    uchar f24_12 : 2;
    uchar f24_3 : 1;
};
extern W7_Glob* g_w7_p;

bool getGlobBit0();

struct W7_Src { uint get(); };
extern W7_Src g_w7_src;
uint w7_wrapSrc(uint v);
struct W7_DstC { uint f0, f4, f8, fc, f10; };

void initDstC(W7_DstC* p);

struct W7_ScanIn { uint f0, f4; };
struct W7_ScanOut { uint f0, f4; W7_ScanIn* f8; };
int w7_scanLen(char* s, uint ch);

int scanLenWrap(char* s, W7_ScanOut* p);

struct W7_TdMod {
    uchar pad : 7;
    uchar isMod : 1;
    uchar pad1[3];
    W7_TdMod* next;
    W7_TdMod* stripMod();
};

W7_TdMod* W7_TdMod::stripMod();

struct W7_ModTd2 {
    uchar pad : 7;
    uchar isMod : 1;
    uchar pad1[3];
    W7_ModTd2* next;
};

int sameModDepth(W7_ModTd2* a, W7_ModTd2* b);

struct W7_Wr {
    uint f0;
    uchar* pos;
    void writeShort(short v);
};

void W7_Wr::writeShort(short v);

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

void w7_free(void* p);
struct W7_DelObj {
    virtual void v0();
    void* operator new(size_t);
    void operator delete(void* p) { w7_free(p); }
    virtual ~W7_DelObj() {}
};
struct W7_DelSub : public W7_DelObj {
    virtual void v0();
};

extern void* g_w7_vft;
struct W7_DelSim {
    void* vft;
    void* del(uchar flags);
};

void* W7_DelSim::del(uchar flags);

struct W7_TdSym { uchar pad[0x14]; ushort* type; };
struct W7_Td { uchar b0, b1, b2, b3; uint f4; W7_TdSym* sym; uint fc; };

int isSpecialTd(W7_Td* t);

extern uchar g_w7_bitTab[256];
struct W7_Bv {
    uint f0, f4;
    int limit;
    uint fc, f10;
    int bitIdx;
    int byteIdx;
    uchar mask;
    bool finishNext();
};

bool W7_Bv::finishNext();

struct W7_Span12 { uint start, end, tag; };
struct W7_SpanList {
    uint cur;
    W7_Span12* arr;
    uint count;
    uint fc, f10, f14, f18;
    void sync(uint arg);
};

void W7_SpanList::sync(uint arg);

struct W7_VBase {
    virtual void v0(); virtual void v1(); virtual void v2();
};
struct W7_VSub {
    uint f0;
    uint f4;
    uint f8;
    uint fc;
    uint f10;
    bool popPair(uint* a, uint* b);
};

void fn_1064244b(int code, ...);

int log2Pow2Checked(unsigned long n);

struct W7_V54 {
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
    virtual uint* __stdcall call54(void* out, uint val); 
};
extern W7_V54* g_w7_v54;
struct W7_CopyObj {
    uchar pad[0x20];
    uint f20;
};
void w7_initDstFromSrc(void* dst, W7_CopyObj* src);

void syncViaV54(int, W7_CopyObj* src);

struct W7_TokSrc { uchar* get(); };
extern W7_TokSrc g_w7_tokSrc;
struct W7_TokSink {
    virtual void v0(); virtual void v1();
    virtual void v2(uchar* p);
};
extern W7_TokSink** g_w7_tokSink;
void w7_emitTok(uint t);
int w7_checkTok37();

void handleTok37();

void handleTok37b();

extern uchar g_10668990[];
extern uchar g_10669190[];
extern "C" __declspec(dllimport) int __cdecl mbtowc(uchar* dst, uchar* src, uint len);

uchar* copyFmtAligned(uchar* p, uint len) {
    uchar* dst = (uchar*)(((uint)(p + len + 4)) & ~3u);
    if (dst >= g_10669190) {
        fn_1064244b(0x1a);
        dst = g_10668990;
    }
    if (mbtowc(dst, p, len) < 0) {
        fn_1064244b(2);
    }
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

struct W7_KeyRec {
    uchar pad[0x27];
    uchar flag0 : 1;
    uchar flag1 : 1;
};
uint w7_getKey(W7_KeyRec* r);
void w7_setKey(W7_KeyRec* r, uint val);

void setRecKeyChecked(W7_KeyRec* r, uint val);

struct W7_BitByte {
    int getBit(int idx);
    void setBit(int idx);
};
struct W7_Page {
    uchar pad0[0x28];
    uint base;
    uchar pad2c[0x10];
    W7_BitByte* bits;
    uchar pad40[8];
    uint end;
};
struct W7_SegMap {
    uchar pad0[0x40];
    W7_Page** pages;
    bool resolve(uint addr);
    bool markAndResolve(uint addr);
};

bool W7_SegMap::markAndResolve(uint addr);

struct W7_TokPair { uint f0; const char* name; };
struct W7_CurTok { uchar ch; uchar pad[7]; W7_TokPair* pair; };
extern W7_CurTok* g_w7_curTok;
extern const char* g_w7_tokNames[256];
uint w7_adjStr(const char* s);

void reportCommaErr(int ok);

extern void* g_w7_fp;
extern const char* g_w7_fname;
extern uint g_w7_lastWritten;
uint w7_encode(uint* ioLen);
extern "C" __declspec(dllimport) uint __cdecl w7_fwrite(uint ptr, uint sz, uint n, void* fp);
int w7_err65(int a, int b, const char* s);

uint writeAlignedRecord(uint len);

extern uint g_w7_flags;
struct W7_FObj { uchar pad[4]; uchar b4; };
extern W7_FObj* g_w7_fobj;
extern uint g_w7_state1;
void w7_ev(uint code);
void w7_s1();
void w7_s2();

void runWithFlag20();

struct W7_ModeRec { uint f0; uint len; void* val; };
extern int g_w7_modeFlag, g_w7_mode;
extern W7_ModeRec* g_w7_modeRec;
void w7_flushMode();
void w7_emitMode(uint a, void* b, uint c);

void* handleMode(void* p);

struct W7_MapSub {
    bool lookup(uint key, uint** outVal, uint* outMeta);
};
struct W7_MapWrap {
    uchar pad[0x14];
    W7_MapSub* sub;
    bool prep();
    bool get(uint key, uint* out);
};

bool W7_MapWrap::get(uint key, uint* out);

struct W7_SymInner { uchar pad[0x24]; uchar kind : 3; };
struct W7_SymBox { W7_SymInner* sym; uchar pad[4]; uchar flags; };
struct W7_CtxBox { W7_SymBox* cur; uchar b4; };
extern W7_CtxBox* g_w7_ctxBox;
extern W7_SymInner* g_w7_defSym;

void* checkAndMarkCur(void* ret);

struct W7_ObjC {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual const char* getName(char* buf); 
    virtual int queryFlag(void* guid, uchar* out); 
};
extern W7_ObjC* g_w7_objC;
extern W7_ObjC* g_w7_objC2;
extern void* g_w7_guid;
extern "C" __declspec(dllimport) int __cdecl w7_openObj(W7_ObjC* o, int one, W7_ObjC** out);

void checkObjFlag5(W7_ObjC* o);

extern uint g_w7_lexFlg;
extern uchar* g_w7_lexCur;
extern int g_w7_lexCnt;
void w7_refill();

void skipZeroLex();
