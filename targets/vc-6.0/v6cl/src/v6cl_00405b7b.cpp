// 0x00405b7b MATCH flags=/O1 /MD /Gy size=438
#ifndef CL_VC6_H
#define CL_VC6_H

#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <mbstring.h>
#include <mbctype.h>
#include <ctype.h>
#include <io.h>
#include <errno.h>
#include <process.h>
#include <sys/timeb.h>
#include <direct.h>

typedef int (__stdcall *PFN_INVOKE_PASS)(int argc, char **argv, int fKeep);
typedef void (__stdcall *PFN_ABORT_PASS)(int reason);

typedef struct _PASSINFO {
    char *szName;           
    char *szEnvVar;         
    char *szModule;         
    char *szSwitch;         
    unsigned int flags;     
    HMODULE hModule;        
    PFN_INVOKE_PASS pfnInvoke; 
    PFN_ABORT_PASS pfnAbort;   
} PASSINFO;

typedef struct _OPTNODE {
    unsigned char flags;    
    unsigned char pad[3];   
    struct _OPTNODE *next;  
    char *szArg3;           
    char *szArg2;           
    char *szArg1;           
    int extra;              
} OPTNODE;

typedef struct _SRCFILE {
    struct _SRCFILE *next;  
    char *szOrigName;       
    char *szFullName;       
    int fileType;           
    unsigned short count;   
    short status;           
} SRCFILE;

typedef struct _EXTMAP {
    char *szExt;            
    int type;               
    int extra;              
} EXTMAP;

typedef struct _TEMPEXT {
    char *szExt;            
    int fKeep;              
} TEMPEXT;

typedef struct _CLSTATE {
    OPTNODE *pList0;        
    OPTNODE *pOptList;      
    int field08;            
    SRCFILE *pSrcList;      
    struct _TMPNODE *pTmpList; 
    int field14;            
    int field18;            
    int nTmpIndex;          
    char *szTmpBase;        
} CLSTATE;

typedef struct _TMPNODE {
    struct _TMPNODE *next;  
    int nTmpIndex;          
} TMPNODE;

typedef struct _SWDESC {
    char *szPattern;        
    int field04;            
    char *szArg;            
    unsigned char ch;       
    unsigned char pad[3];
    OPTNODE *(__cdecl *pfnHandler)(char **argv, int *pIdx); 
} SWDESC;

extern CLSTATE *g_pState;               
extern int g_fDupStderr;                
extern int g_fCaseSensitive;            
extern EXTMAP g_extMap[];               
extern TEMPEXT g_tempExts[];            
extern int g_nCompileFiles;             
extern int g_fFullPaths;                
extern int g_fNoDeleteTemp;             
extern OPTNODE *g_pFreeOptList;         
extern int g_fShowStdout;               
extern char *g_szCancelEvent;           
extern int g_fNoTime;                   
extern int g_0040b200;               
extern char *g_0040b824;            
extern char g_szDigits[];               
extern char g_szMsgBuf[256];            
extern char g_szValBuf[128];            
extern char g_szOptBuf[];               
extern struct _timeb g_tbStart;         
extern struct _timeb g_tbEnd;           
extern int g_fAborted;                  
extern PASSINFO *g_pCurrentPass;        
extern int g_fInPass;                   
extern int g_fDllOutput;                
extern char *g_szExeName;               
extern int g_fMapFile;                  
extern char *g_szMapName;               

typedef struct _PASSENTRY {
    char *szModule;         
    char *szEnv;            
    char *szName;           
    char chId;              
    unsigned char pad[3];   
    unsigned int flags;     
    int field14;            
    int field18;            
    int field1C;            
    char *szSwitch;         
} PASSENTRY;

typedef struct _COMBOSW {
    char *szPrefix;         
    char *szChars;          
} COMBOSW;

extern PASSENTRY g_passes[5];           
extern SWDESC g_switches[];             
extern COMBOSW g_comboSwitches[];       
extern int g_fUseIncludeEnv;            
extern char *g_incArgv[2];              
extern int g_fUndefAll;                 
extern int g_fMakeDll;                  
extern int g_fFlag40B01C;               
extern int g_fWarnedOrder;              
extern int g_fWarnedOrder2;             
extern int g_fSuppressWarn;             
extern OPTNODE *g_pUnknownOpts;         
extern char g_szVersion[];              
extern char *g_szIncludeStr;            
extern int g_fFlag40B048;               
extern int g_fExitCode;                 
extern int g_nRspDepth;                 
extern int g_fNoLogo;                   
extern int g_fFirstRspLine;             
extern int g_fEchoedRsp;                

typedef struct _CMPNODE {
    struct _CMPNODE *next;  
    SRCFILE *pSrc;          
    int fError;             
    
    struct _MRENODE *mreNext; 
    int mreLang;            
    char *mreSrcName;       
    char *mreObjName;       
    char *mreCmdLine;       
    int field20;            
    char *szSbrName;        
} CMPNODE;

typedef struct _MRENODE {
    struct _MRENODE *next;  
    int lang;               
    char *szSrcName;        
    char *szObjName;        
    char *szCmdLine;        
    int field14;            
    char *szSbrName;        
} MRENODE;

typedef int (__cdecl *PFN_PASS_RUN)(CLSTATE *pState);

char *__cdecl SearchFile(const char *szDir, const char *szFile, int *pFound);
int __cdecl SearchPathEnv(const char *szFile, char *dst, int maxlen);
void __cdecl LocatePass(CLSTATE *pState);
char *__cdecl GetPgmPtr(void);
void __cdecl ShowFileVersion(const char *szPath);
CMPNODE *__cdecl AllocCompileNode(SRCFILE *pSrc);
int __cdecl RunPassList(int *pPassList, CLSTATE *pState, PFN_PASS_RUN pfnRun);
char **__cdecl CmdLineToArgv(char *szCmd, int fKeepQuotes);
int __cdecl CountArgv(char **argv);
char __cdecl OptHasAnyPass(OPTNODE *pOpt, const char *szPasses);
int __cdecl OptInPass(OPTNODE *pOpt, PASSENTRY *pPass);
char *__cdecl QuoteArg(char *dst, const char *src);
char *__cdecl ExpandSpec(char *dst, const char *spec, CLSTATE *pState);
char *__cdecl AppendStr(char *dst, const char *src);
extern char g_chMrePass;                
extern int g_fNoExec;                   

typedef struct _OPTACT {
    char *szName;           
    unsigned int flags;     
    void *pTarget;          
} OPTACT;

extern OPTACT g_optActions[];           

char *__cdecl GetExeDir(char *szExePath);
void __cdecl ShowBanner(int fd);
void __cdecl AddTypedSrc(const char *szSwitch, char **argv, int *pIdx, int fileType);
void __cdecl ParseCmdLine(char **argv, int argc);
char *__cdecl ReplaceExt(char *szSpec, char *dst, char *szDefaultExt);
char *__cdecl StrCatAlloc(const char *s1, const char *s2);
char *__cdecl FindLastOf(const char *s, const char *chars);
char *__cdecl AppendCat(char *dst, const char *src);
OPTNODE *__cdecl ParseOpt(SWDESC *pSw, char **argv, int *pIdx);
OPTNODE *__cdecl ExpandRule(char *szRule, OPTNODE *pParent);
char *__cdecl ParseRuleToken(char *s, char *dst, char *szPasses);
char *__cdecl ParseRulePair(char *s, char *dst, char *szPasses, char **ppVal);
int __cdecl OptNodesMatch(OPTNODE *a, OPTNODE *b);
void __cdecl FreeOptNode(OPTNODE *pNode);
void __cdecl FreeOptList(OPTNODE *pHead);
OPTNODE *__cdecl UnlinkOptNode(OPTNODE **ppHead, OPTNODE *pTarget);
SWDESC *__cdecl FindSwitch(char **argv, int idx);
OPTNODE *__cdecl RemoveMatchingOpts(OPTNODE **ppHead, OPTNODE *pList, OPTNODE **ppFound);
OPTNODE *__cdecl CloneOptNode(OPTNODE *pNode);
void __cdecl WarnOptConflict(int msgId, OPTNODE *pOld, OPTNODE *pNew);
COMBOSW *__cdecl FindComboSwitch(char *s);
void __cdecl SplitComboSwitch(COMBOSW *pCombo, char *szArg);
int __cdecl StrPrefix(const char *szPrefix, const char *s);
void __cdecl AddEnvInc(char *szDir, SWDESC *pSw);
void __cdecl DoResponseFile(char *szFile);

void __cdecl fn_00405e70(int msgId, ...);
void __cdecl ErrorMsg(int msgId, ...);
char *__cdecl GetResString(unsigned int id);
int __cdecl WriteFmt(int fd, const char *fmt, ...);
int __cdecl WriteFmtV(int fd, const char *fmt, char *args);
void __cdecl WriteOutV(void *pCtx, const char *fmt, ...);
char *__cdecl FormatMsg(int *pLen, const char *fmt, char *args);
void __cdecl CleanupTempFiles(int fAll);
void __cdecl CleanupOneTemp(int idx);
void __cdecl ExitDriver(int code);
int __cdecl fn_00405adc(unsigned int val, char *buf, unsigned int radix);
void *__cdecl fn_00405f91(size_t size);
void __cdecl fn_00405fae(void *ptr);
char *__cdecl ClStrdup(const char *s);
void __cdecl UnloadPass(PASSINFO *pPass);
void __cdecl StartTimer(void);
void __cdecl PrintTimer(const char *szLabel);
void __cdecl InstallCtrlHandler(void);
void __cdecl DupStdoutToStderr(void);
int __cdecl GetConsoleRows(void);
void __cdecl ShowHelp(void);
char *__cdecl SkipWhite(char *s);
char *__cdecl ClFullPath(char *dst, const char *src, size_t maxlen);
char *__cdecl AppendStr(char *dst, const char *src);
void __cdecl MakeTmpBase(CLSTATE *pState);
char *__cdecl BuildOutPath(char *dst, const char *fmt, const char *src);
int __cdecl FindExtType(const char *szPath);
SRCFILE *__cdecl AllocSrcFile(const char *szName, int fileType);
void __cdecl AddSrcFile(const char *szName, int fileType, unsigned short count);
OPTNODE *__cdecl AllocOptNode(char *szArg1, char *szArg2, char *szArg3, int flags);
void __cdecl AppendOptNode(OPTNODE **ppHead, OPTNODE *pNode);

#endif 
extern "C" char g_00409a2c[];
extern "C" char g_00409a38[];

char *__cdecl GetBaseName(char *dst, const char *src);
char *__cdecl StripExt(char *dst, const char *src);
char *__cdecl MakeMapName(char *dst, const char *src);
char *__cdecl ExpandSpec(char *dst, const char *spec, CLSTATE *pState);
char *__cdecl AppendCat(char *dst, const char *src);

char *__cdecl ExpandSpec(char *dst, const char *spec, CLSTATE *pState);

char *__cdecl MakeMapName(char *dst, const char *src);

char *__cdecl GetBaseName(char *dst, const char *src);

char *__cdecl StripDirAndDrive(char *dst, const char *src);

char *__cdecl StripExt(char *dst, const char *src);

char *__cdecl SkipWhite(char *s);

char *__cdecl AppendCat(char *dst, const char *src);

char *__cdecl AppendEscPercent(char *dst, const char *src);

char *__cdecl AppendStr(char *dst, const char *src);

char *__cdecl StrCatAlloc(const char *s1, const char *s2);

size_t __cdecl QuotedArgLen(const char *s);

char *__cdecl QuoteArg(char *dst, const char *src);

char *__cdecl ClFullPath(char *dst, const char *src, size_t maxlen);

char *__cdecl FindLastOf(const char *s, const char *chars);

void __cdecl CleanupTempFiles(int fAll);

void __cdecl CleanupOneTemp(int idx);

void __cdecl ExitDriver(int code);

int __cdecl fn_00405adc(unsigned int val, char *buf, unsigned int radix);

int __cdecl WriteFmt(int fd, const char *fmt, ...);

int __cdecl WriteFmtV(int fd, const char *fmt, char *args);

void __cdecl WriteOutV(void *pCtx, const char *fmt, ...);

void __cdecl ShowHelp(void);

char *__cdecl GetResString(unsigned int id);

void __cdecl fn_00405e70(int msgId, ...);

void __cdecl ErrorMsg(int msgId, ...);

void __cdecl StartTimer(void);

void __cdecl PrintTimer(const char *szLabel);

void *__cdecl fn_00405f91(size_t size);

void __cdecl fn_00405fae(void *ptr);

char *__cdecl ClStrdup(const char *s);

size_t __cdecl CalcExpandedLen(const char *spec, CLSTATE *pState);

char **__cdecl CmdLineToArgv(char *szCmd, int fKeepQuotes);

char *__cdecl FormatMsg(int *pLen, const char *fmt, char *args)
{
    char *dst;
    char *str;
    char *newBuf;
    size_t strLen;
    int offset;
    int newSize;
    int radix;
    char *argp;

    if (g_0040b824 == NULL) {
        g_0040b824 = (char *)fn_00405f91(g_0040b200 + 128);
    }
    dst = g_0040b824;
    if (*fmt != '\0') {
        argp = args - 4;
        do {
            if (_mbsncmp((const unsigned char *)fmt, (const unsigned char *)g_00409a2c, 1) == 0) {
                fmt = (const char *)_mbsinc((const unsigned char *)fmt);
                switch ((unsigned char)*fmt) {
                case 'c':
                    argp += 4;
                    *dst = *(char *)argp;
                    dst = (char *)_mbsinc((const unsigned char *)dst);
                    break;
                case 'd':
                case 'x':
                    {
                        unsigned int val;
                        radix = (_mbsncmp((const unsigned char *)fmt, (const unsigned char *)g_00409a38, 1) == 0) ? 10 : 16;
                        argp += 4;
                        val = *(unsigned int *)argp;
                        dst += fn_00405adc(val, dst, radix);
                    }
                    break;
                case 's':
                    argp += 4;
                    str = *(char **)argp;
                    strLen = strlen(str);
                    if ((unsigned int)((dst - g_0040b824) + strLen) >= (unsigned int)g_0040b200) {
                        newSize = g_0040b200;
                        do {
                            newSize *= 2;
                        } while ((unsigned int)((dst - g_0040b824) + strLen) >= (unsigned int)newSize);
                        g_0040b200 = newSize;
                        newBuf = (char *)fn_00405f91(newSize + 128);
                        memcpy(newBuf, g_0040b824, dst - g_0040b824);
                        dst = newBuf + (dst - g_0040b824);
                        fn_00405fae(g_0040b824);
                        g_0040b824 = newBuf;
                    }
                    strcpy(dst, str);
                    dst += strLen;
                    break;
                default:
                    _mbccpy((unsigned char *)dst, (const unsigned char *)g_00409a2c);
                    dst = (char *)_mbsinc((const unsigned char *)dst);
                    _mbccpy((unsigned char *)dst, (const unsigned char *)fmt);
                    dst = (char *)_mbsinc((const unsigned char *)dst);
                    break;
                }
            } else {
                _mbccpy((unsigned char *)dst, (const unsigned char *)fmt);
                dst = (char *)_mbsinc((const unsigned char *)dst);
            }
            fmt = (const char *)_mbsinc((const unsigned char *)fmt);
        } while (*fmt != '\0');
    }
    *dst = '\0';
    *pLen = dst - g_0040b824;
    if (*pLen >= g_0040b200 + 128) {
        fn_00405e70(0);
    }
    return g_0040b824;
}
