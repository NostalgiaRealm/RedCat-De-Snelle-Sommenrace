
/* ==== FUN_0040b160 @ 0040b160 ==== 
 * signature: undefined __cdecl FUN_0040b160(int param_1)
 * body: 0040b160-0040b193
 */

void __cdecl FUN_0040b160(int param_1)

{
  int iVar1;
  
  iVar1 = (&DAT_004a1148)[param_1 * 9];
  *(undefined4 *)(DAT_004de6c8 + 0x38 + iVar1 * 0xb0) = 0;
  *(undefined4 *)(DAT_004de6c8 + 0x34 + iVar1 * 0xb0) = 1;
  return;
}


