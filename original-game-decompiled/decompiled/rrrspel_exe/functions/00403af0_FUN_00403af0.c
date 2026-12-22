
/* ==== FUN_00403af0 @ 00403af0 ==== 
 * signature: undefined __cdecl FUN_00403af0(int param_1)
 * body: 00403af0-00403b4f
 */

void __cdecl FUN_00403af0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 3) {
    FUN_00465b80(s_Illegal_cop__this_is_a_racer___s_00487de0);
    return;
  }
  iVar2 = 0;
  iVar1 = (&DAT_004a8168)[param_1 * 0x1b];
  do {
    if ((&DAT_004a9188)[iVar2] == iVar1) {
      (&DAT_004a9188)[iVar2] = 0xffffffff;
      iVar2 = 0x14;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  (&DAT_004a8168)[param_1 * 0x1b] = 0xffffffff;
  FUN_004037c0(&DAT_004a8168 + param_1 * 0x1b,0xffffffff);
  return;
}


