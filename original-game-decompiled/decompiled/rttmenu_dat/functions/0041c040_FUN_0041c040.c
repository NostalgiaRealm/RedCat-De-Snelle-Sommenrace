
/* ==== FUN_0041c040 @ 0041c040 ==== 
 * signature: undefined1 __stdcall FUN_0041c040(int param_1)
 * body: 0041c040-0041c18f
 */

undefined1 FUN_0041c040(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *this;
  undefined1 *local_40;
  char *local_3c;
  undefined1 local_38;
  int local_34;
  int local_30;
  char *local_2c;
  int local_28;
  LPCWSTR local_24 [2];
  int local_1c;
  undefined4 local_18;
  LPCWSTR local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449e99;
  local_10 = ExceptionList;
  local_18 = 0;
  local_1c = param_1;
  ExceptionList = &local_10;
  FUN_0041c780(local_24);
  local_8 = 0;
  uVar1 = FUN_0041bc30(local_24);
  iVar2 = FUN_0041c850((void *)(local_1c + 0x3c),uVar1);
  if (iVar2 == 0) {
    local_14 = local_24[0];
    if (local_24[0] == (LPCWSTR)0x0) {
      local_3c = (char *)0x0;
    }
    else {
      iVar2 = lstrlenW(local_24[0]);
      local_28 = iVar2 * 2 + 2;
      FUN_00440bf0();
      local_40 = (undefined1 *)&local_40;
      local_3c = (char *)FUN_004198d0((LPSTR)&local_40,local_14,local_28);
    }
    local_2c = local_3c;
    FUN_00423b10((byte *)s__s__d____anchor_element_has_hash_00460068);
    sVar3 = _strlen(local_2c);
    if (2 < sVar3) {
      local_34 = local_2c[1] + -0x30;
      local_30 = FUN_0043fa82(local_2c,(byte *)(local_2c + 2));
      FUN_00423b10((byte *)s__s__d____Chapter__d__para__d_004600bc);
      iVar2 = local_34;
      this = FUN_00419bff();
      FUN_0041a97c(this,iVar2);
      iVar2 = local_30;
      FUN_00419bff();
      FUN_0041a795(iVar2);
    }
  }
  local_38 = 0;
  local_8 = 0xffffffff;
  FUN_00419b50(local_24);
  ExceptionList = local_10;
  return local_38;
}


