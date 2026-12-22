
/* ==== FUN_004218b0 @ 004218b0 ==== 
 * signature: undefined __cdecl FUN_004218b0(int * param_1, uint param_2)
 * body: 004218b0-004219f3
 */

void __cdecl FUN_004218b0(int *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint local_44;
  uint local_40 [3];
  undefined1 local_31;
  
  uVar1 = param_2;
  if (((int)param_2 < 0) || (8 < (int)param_2)) {
    FUN_004611f0(s__s___d__Incorrect_pcx_index___d_004898b8);
  }
  if ((DAT_004d57cc < 0) || (1 < DAT_004d57cc)) {
    FUN_004611f0(s__s___d__Illegal_value_for_game_i_00489908);
  }
  if (DAT_004d57d0 != 0) {
    FUN_00461040(s_Loading_wait_screen_for_8_bit_mo_00489938);
    FUN_00463360(param_1,(LPCSTR)((int)&DAT_004a6710 + uVar1 * 0xd),0x19);
    return;
  }
  FUN_00461040(s_Loading_wait_screen_for_16_bit_m_0048995c);
  _strncpy((char *)local_40,(char *)((int)&DAT_004a6710 + uVar1 * 0xd),0xe);
  local_31 = 0;
  puVar2 = FUN_0046da40(local_40,&DAT_00489984);
  if (puVar2 != (uint *)0x0) {
    *(undefined1 *)puVar2 = 0;
  }
  iVar5 = -1;
  puVar2 = local_40;
  do {
    puVar6 = puVar2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    puVar6 = (uint *)((int)puVar2 + 1);
    uVar1 = *puVar2;
    puVar2 = puVar6;
  } while ((char)uVar1 != '\0');
  *(undefined4 *)((int)puVar6 + -1) = DAT_00489988;
  *(char *)((int)puVar6 + 3) = DAT_0048998c;
  piVar3 = FUN_0045bb70((LPCSTR)local_40,&local_44,&param_2,0x800,&DAT_0050afa8);
  piVar4 = (int *)FUN_004217e0((int)param_1);
  FUN_00465fd0(piVar3,piVar4,0,0,local_44,param_2,0);
  (**(code **)(*piVar3 + 8))(piVar3);
  return;
}


