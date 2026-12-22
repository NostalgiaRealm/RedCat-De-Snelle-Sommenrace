
/* ==== FUN_00403a70 @ 00403a70 ==== 
 * signature: undefined __cdecl FUN_00403a70(int param_1)
 * body: 00403a70-00403acf
 */

void __cdecl FUN_00403a70(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 3) {
    FUN_004611f0(s_Illegal_cop__this_is_a_racer___s_00480d50);
    return;
  }
  iVar2 = 0;
  iVar1 = (&DAT_004a0a28)[param_1 * 0x1b];
  do {
    if ((&DAT_004a1a48)[iVar2] == iVar1) {
      (&DAT_004a1a48)[iVar2] = 0xffffffff;
      iVar2 = 0x14;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  (&DAT_004a0a28)[param_1 * 0x1b] = 0xffffffff;
  FUN_00403740(&DAT_004a0a28 + param_1 * 0x1b,0xffffffff);
  return;
}


