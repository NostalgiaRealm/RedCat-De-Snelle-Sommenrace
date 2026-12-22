
/* ==== FUN_00406b65 @ 00406b65 ==== 
 * signature: undefined __stdcall FUN_00406b65(void)
 * body: 00406b65-00406bc7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406b65(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_fffffef4;
  uint in_stack_fffffef8;
  undefined4 in_stack_fffffefc;
  speler_record_t local_84 [85];
  undefined4 local_2f;
  
  if (DAT_00454a30 != -1) {
    FUN_0043df80(DAT_00454a30,local_84);
    FUN_00406bdf(&DAT_00454a30);
    _DAT_00454a85 = local_2f;
    puVar2 = &DAT_00454a30;
    puVar3 = (undefined4 *)&stack0xfffffef4;
    for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    FUN_0043e030(in_stack_fffffef4,in_stack_fffffef8,in_stack_fffffefc);
  }
  return;
}


