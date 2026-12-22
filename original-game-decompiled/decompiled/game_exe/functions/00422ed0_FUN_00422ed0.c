
/* ==== FUN_00422ed0 @ 00422ed0 ==== 
 * signature: undefined __stdcall FUN_00422ed0(void)
 * body: 00422ed0-00422f29
 */

void FUN_00422ed0(void)

{
  int *piVar1;
  uint uVar2;
  
  FUN_00461040(s_Entry_clear_radar_0048a03c);
  piVar1 = *(int **)(DAT_00505708 + 4 + DAT_004a86fc * 0x48);
  uVar2 = FUN_004648a0(0xfe,8);
  FUN_00461ca0(piVar1,uVar2);
  uVar2 = FUN_004648a0(0xfe,8);
  FUN_00461ca0(DAT_004a86f4,uVar2);
  return;
}


