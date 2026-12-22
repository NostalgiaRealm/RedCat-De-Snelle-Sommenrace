
/* ==== FUN_00421dd0 @ 00421dd0 ==== 
 * signature: undefined __cdecl FUN_00421dd0(int * param_1, uint param_2)
 * body: 00421dd0-00421f13
 */

void __cdecl FUN_00421dd0(int *param_1,uint param_2)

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
    FUN_00465b80(s__s___d__Incorrect_pcx_index___d_00490988);
  }
  if ((DAT_004dcf04 < 0) || (1 < DAT_004dcf04)) {
    FUN_00465b80(s__s___d__Illegal_value_for_game_i_004909d8);
  }
  if (DAT_004dcf08 != 0) {
    FUN_004659d0(s_Loading_wait_screen_for_8_bit_mo_00490a08);
    FUN_00467cf0(param_1,(LPCSTR)((int)&DAT_004ade48 + uVar1 * 0xd),0x19);
    return;
  }
  FUN_004659d0(s_Loading_wait_screen_for_16_bit_m_00490a2c);
  _strncpy((char *)local_40,(char *)((int)&DAT_004ade48 + uVar1 * 0xd),0xe);
  local_31 = 0;
  puVar2 = FUN_004723b0(local_40,&DAT_00490a54);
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
  *(undefined4 *)((int)puVar6 + -1) = DAT_00490a58;
  *(char *)((int)puVar6 + 3) = DAT_00490a5c;
  piVar3 = FUN_004604f0((LPCSTR)local_40,&local_44,&param_2,0x800,&DAT_00512920);
  piVar4 = (int *)FUN_00421d00((int)param_1);
  FUN_0046a960(piVar3,piVar4,0,0,local_44,param_2,0);
  (**(code **)(*piVar3 + 8))(piVar3);
  return;
}


