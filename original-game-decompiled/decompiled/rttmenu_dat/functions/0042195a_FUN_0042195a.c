
/* ==== FUN_0042195a @ 0042195a ==== 
 * signature: undefined1 __stdcall FUN_0042195a(int param_1)
 * body: 0042195a-00421ac9
 */

undefined1 FUN_0042195a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *this;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  undefined1 *local_44;
  undefined4 local_40;
  undefined1 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  byte local_2c;
  undefined2 local_2b;
  undefined1 local_29;
  int local_28;
  LPCWSTR local_24 [2];
  int local_1c;
  undefined4 local_18;
  LPCWSTR local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a2d0;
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
      local_40 = 0;
    }
    else {
      iVar2 = lstrlenW(local_24[0]);
      local_28 = iVar2 * 2 + 2;
      FUN_00440bf0();
      local_44 = (undefined1 *)&local_44;
      local_40 = FUN_004198d0((LPSTR)&local_44,local_14,local_28);
    }
    local_30 = local_40;
    local_2c = 0;
    local_2b = 0;
    local_29 = 0;
    local_34 = 1;
    local_38 = 1;
    iVar2 = FUN_0041b290(local_24);
    local_2c = *(byte *)(iVar2 + 6);
    iVar2 = FUN_0041b290(local_24);
    local_2b._0_1_ = *(undefined1 *)(iVar2 + 8);
    local_34 = FUN_0043fa82((void *)CONCAT31((int3)((uint)extraout_ECX >> 8),
                                             *(undefined1 *)(iVar2 + 8)),&local_2c);
    iVar2 = FUN_0041b290(local_24);
    local_2c = *(byte *)(iVar2 + 0xe);
    iVar2 = FUN_0041b290(local_24);
    local_2b = CONCAT11(local_2b._1_1_,*(undefined1 *)(iVar2 + 0x10));
    local_38 = FUN_0043fa82((void *)CONCAT31((int3)((uint)extraout_ECX_00 >> 8),
                                             *(undefined1 *)(iVar2 + 0x10)),&local_2c);
    FUN_00423b10((byte *)s__s__d____Index_item_goes_to_chap_00462390);
    iVar2 = local_34;
    iVar3 = local_38;
    this = FUN_004222cf();
    FUN_0042319a(this,iVar2,iVar3);
  }
  local_3c = 0;
  local_8 = 0xffffffff;
  FUN_00419b50(local_24);
  ExceptionList = local_10;
  return local_3c;
}


