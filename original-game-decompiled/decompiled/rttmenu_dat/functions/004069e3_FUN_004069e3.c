
/* ==== FUN_004069e3 @ 004069e3 ==== 
 * signature: undefined4 __cdecl FUN_004069e3(uint param_1)
 * body: 004069e3-00406aa4
 */

undefined4 __cdecl FUN_004069e3(uint param_1)

{
  undefined4 uVar1;
  undefined3 uVar3;
  int iVar2;
  speler_record_t local_90 [85];
  uint local_3b;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = FUN_004064e0();
  if (local_8 == -1) {
    local_8 = 10;
  }
  if (param_1 + 1 == local_8) {
    uVar1 = FUN_0043de50(param_1);
    uVar3 = (undefined3)((uint)uVar1 >> 8);
  }
  else {
    local_c = param_1;
    while (local_10 = param_1 + 1, (int)local_10 < local_8) {
      FUN_0043dfc0(local_10,local_90);
      local_3b = local_c;
      iVar2 = c_speler::save_record(*(c_speler **)(DAT_00483374 + 0x30),local_90,0);
      if (iVar2 == 0) {
        FUN_00423d00((byte *)s__s__d___Could_not_update_record_w_00454be4);
      }
      local_c = local_c + 1;
      param_1 = local_10;
    }
    uVar3 = (undefined3)(local_10 >> 8);
  }
  return CONCAT31(uVar3,1);
}


