
/* ==== FUN_00423cc8 @ 00423cc8 ==== 
 * signature: undefined __stdcall FUN_00423cc8(void)
 * body: 00423cc8-00423ccf
 */

void FUN_00423cc8(void)

{
  int *piVar1;
  uint uVar2;
  
  FUN_00483530((byte *)s_Entry_clear_radar_004af394);
  piVar1 = *(int **)(DAT_00530730 + 4 + DAT_004d2a0c * 0x48);
  uVar2 = FUN_00487280(0xfe,8);
  FUN_00484400(piVar1,uVar2);
  uVar2 = FUN_00487280(0xfe,8);
  FUN_00484400(DAT_004d2a04,uVar2);
  return;
}


