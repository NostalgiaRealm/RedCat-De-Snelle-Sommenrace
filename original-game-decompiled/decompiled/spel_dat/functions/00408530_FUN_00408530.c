
/* ==== FUN_00408530 @ 00408530 ==== 
 * signature: undefined __cdecl FUN_00408530(int param_1)
 * body: 00408530-00408565
 */

void __cdecl FUN_00408530(int param_1)

{
  int iVar1;
  
  iVar1 = (&DAT_004cad70)[param_1 * 9];
  *(undefined4 *)(iVar1 * 0xc4 + 0x40 + DAT_00509728) = 0;
  *(undefined4 *)(iVar1 * 0xc4 + 0x3c + DAT_00509728) = 1;
  return;
}


