
/* ==== FUN_0040346a @ 0040346a ==== 
 * signature: undefined __register FUN_0040346a(int * param_1, LPCWSTR param_2, int param_3)
 * body: 0040346a-0040346b
 */

void FUN_0040346a(int *param_1,LPCWSTR param_2,int param_3)

{
  uint uVar1;
  CHAR aCStack_810 [2048];
  
  if (param_3 < 1) {
    FUN_00403358(param_1);
  }
  else {
    if (param_3 < 0x400) {
      uVar1 = WideCharToMultiByte(0,0,param_2,param_3,aCStack_810,0x800,(LPCSTR)0x0,(LPBOOL)0x0);
      if (0 < (int)uVar1) {
        FUN_0040343c(param_1,(undefined4 *)aCStack_810,uVar1);
        return;
      }
    }
    uVar1 = WideCharToMultiByte(0,0,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_0040343c(param_1,(undefined4 *)0x0,uVar1);
    WideCharToMultiByte(0,0,param_2,param_3,(LPSTR)*param_1,uVar1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  return;
}


