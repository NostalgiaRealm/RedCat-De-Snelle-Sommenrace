
/* ==== FUN_0041b3b0 @ 0041b3b0 ==== 
 * signature: undefined __fastcall FUN_0041b3b0(int param_1)
 * body: 0041b3b0-0041b492
 */

void __fastcall FUN_0041b3b0(int param_1)

{
  void *this;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint in_stack_ffffff78;
  int iVar4;
  
  FUN_004262e6((byte *)s__s__d____Saving_player_informati_00466a2c);
  iVar4 = 0;
  this = (void *)FUN_00415b60();
  iVar4 = FUN_004189f0(this,iVar4);
  iVar4 = FUN_00415a90(iVar4);
  if (iVar4 == 0) {
    FUN_004262e6((byte *)s__s__d____Player_finished_00466a10);
    *(undefined4 *)(param_1 + 0x78) = 0x29b;
  }
  else {
    FUN_00429520((uint *)"game.ini");
    uVar1 = FUN_0042969a(s_Etappe_00466a00,s_etappe_00466a08);
    *(undefined4 *)(param_1 + 0x78) = uVar1;
    uVar1 = FUN_0042969a(s_Racer0_004669f0,s_points_004669f8);
    *(undefined4 *)(param_1 + 0x74) = uVar1;
    FUN_004262e6((byte *)s__s__d____Player_s_next_etappe_is_004669c8);
  }
  FUN_004262e6((byte *)s__s__d____Writing_player_info_to_d_0046699c);
  puVar2 = (undefined4 *)(param_1 + 0x2f);
  puVar3 = (undefined4 *)&stack0xffffff78;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
  FUN_00425960(in_stack_ffffff78);
  FUN_004262e6((byte *)s__s__d____Done_writing_player_inf_0046696c);
  return;
}


