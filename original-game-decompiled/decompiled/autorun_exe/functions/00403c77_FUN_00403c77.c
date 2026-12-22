
/* ==== FUN_00403c77 @ 00403c77 ==== 
 * signature: undefined FUN_00403c77(void)
 * body: 00403c77-00403c77
 */

void FUN_00403c77(LPCWSTR param_1,int param_2,int *param_3)

{
  uint uVar1;
  CHAR aCStack_810 [2048];
  
  if (param_2 == 0) {
    FUN_00403358(param_3);
  }
  else if (param_2 < 0x400) {
    uVar1 = WideCharToMultiByte(0,0,param_1,param_2,aCStack_810,0x800,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_0040343c(param_3,(undefined4 *)aCStack_810,uVar1);
  }
  else {
    uVar1 = WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_0040343c(param_3,(undefined4 *)0x0,uVar1);
    WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)*param_3,uVar1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  return;
}


