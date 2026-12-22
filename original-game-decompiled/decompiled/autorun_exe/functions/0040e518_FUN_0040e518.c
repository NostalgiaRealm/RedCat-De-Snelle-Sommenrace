
/* ==== FUN_0040e518 @ 0040e518 ==== 
 * signature: undefined __register FUN_0040e518(int param_1, undefined * param_2, undefined * param_3, undefined * param_4)
 * body: 0040e518-0040e5ab
 */

void FUN_0040e518(int param_1,undefined *param_2,undefined *param_3,undefined *param_4)

{
  LPCSTR lpFileName;
  LPCSTR lpString;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar3;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_24 = thunk_FUN_00402e18;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  lpString = FUN_00403774(param_4);
  lpKeyName = FUN_00403774(param_3);
  lpAppName = FUN_00403774(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    local_c = *(undefined4 *)(param_1 + 4);
    local_8 = 0xb;
    puVar3 = &local_c;
    lpString = (LPCSTR)0x0;
    FUN_00404738((undefined4 *)PTR_PTR_00410444,(int *)&local_10);
    uVar2 = FUN_00408f48((int)&DAT_00405968,'\x01',local_10,lpString,puVar3);
    FUN_00402e50(uVar2);
  }
  *in_FS_OFFSET = lpString;
  pcStack_28 = FUN_0040e5b3;
  FUN_00403358((int *)&local_10);
  return;
}


