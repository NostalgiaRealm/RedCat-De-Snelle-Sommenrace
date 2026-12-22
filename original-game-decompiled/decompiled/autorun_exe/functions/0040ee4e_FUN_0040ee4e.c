
/* ==== FUN_0040ee4e @ 0040ee4e ==== 
 * signature: undefined FUN_0040ee4e(void)
 * body: 0040ee4e-0040ee4f
 */

void FUN_0040ee4e(int param_1,undefined *param_2,LPBYTE param_3,undefined1 *param_4)

{
  LPCSTR lpValueName;
  LSTATUS LVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  LPDWORD lpReserved;
  DWORD *lpType;
  LPDWORD lpcbData;
  undefined **ppuVar3;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *pbStack_14;
  undefined *puStack_10;
  undefined1 uStack_c;
  DWORD DStack_8;
  
  puStack_24 = &stack0xfffffffc;
  pbStack_14 = (byte *)0x0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  DStack_8 = 0;
  lpcbData = (LPDWORD)&stack0x00000008;
  lpType = &DStack_8;
  lpReserved = (LPDWORD)0x0;
  lpValueName = FUN_00403774(param_2);
  LVar1 = RegQueryValueExA(*(HKEY *)(param_1 + 4),lpValueName,lpReserved,lpType,param_3,lpcbData);
  if (LVar1 != 0) {
    uStack_c = 0xb;
    ppuVar3 = &puStack_10;
    param_3 = (LPBYTE)0x0;
    puStack_10 = param_2;
    FUN_00404738((undefined4 *)PTR_FUN_004104a0,(int *)&pbStack_14);
    uVar2 = FUN_00408f48((int)&DAT_0040ea60,'\x01',pbStack_14,param_3,ppuVar3);
    FUN_00402e50(uVar2);
  }
  uVar2 = FUN_0040eb5c(DStack_8);
  *param_4 = (char)uVar2;
  *in_FS_OFFSET = param_3;
  pcStack_2c = FUN_0040eef2;
  FUN_00403358((int *)&pbStack_14);
  return;
}


