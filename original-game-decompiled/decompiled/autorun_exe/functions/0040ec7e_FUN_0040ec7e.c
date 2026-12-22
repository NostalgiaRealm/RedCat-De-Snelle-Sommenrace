
/* ==== FUN_0040ec7e @ 0040ec7e ==== 
 * signature: undefined FUN_0040ec7e(void)
 * body: 0040ec7e-0040ec7f
 */

void FUN_0040ec7e(int param_1,int param_2)

{
  undefined4 uVar1;
  LPCSTR lpSubKey;
  HKEY hKey;
  LSTATUS LVar2;
  byte bVar3;
  DWORD *in_FS_OFFSET;
  char *ulOptions;
  REGSAM samDesired;
  HKEY *phkResult;
  DWORD DStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  char *pcStack_10;
  HKEY pHStack_c;
  undefined1 uStack_5;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_10 = (char *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  DStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (DWORD)&DStack_24;
  FUN_004033f0((int *)&pcStack_10,param_2);
  uVar1 = FUN_0040eb48(pcStack_10);
  bVar3 = (byte)uVar1;
  if (bVar3 == 0) {
    FUN_004037f4((int *)&pcStack_10,1,1);
  }
  pHStack_c = (HKEY)0x0;
  phkResult = &pHStack_c;
  samDesired = 0x20019;
  ulOptions = (char *)0x0;
  lpSubKey = FUN_00403774(pcStack_10);
  hKey = (HKEY)FUN_0040ec6c(param_1,bVar3);
  LVar2 = RegOpenKeyExA(hKey,lpSubKey,(DWORD)ulOptions,samDesired,phkResult);
  uStack_5 = LVar2 == 0;
  if ((bool)uStack_5) {
    if ((*(int *)(param_1 + 4) != 0 & bVar3) != 0) {
      ulOptions = pcStack_10;
      FUN_00403670((int *)&pcStack_10,3);
    }
    FUN_0040ec48(param_1,pHStack_c,(undefined4 *)pcStack_10);
  }
  *in_FS_OFFSET = (DWORD)ulOptions;
  FUN_00403358((int *)&pcStack_10);
  return;
}


