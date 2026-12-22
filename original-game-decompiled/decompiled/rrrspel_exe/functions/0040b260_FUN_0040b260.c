
/* ==== FUN_0040b260 @ 0040b260 ==== 
 * signature: undefined __cdecl FUN_0040b260(int param_1)
 * body: 0040b260-0040b293
 */

void __cdecl FUN_0040b260(int param_1)

{
  int iVar1;
  
  iVar1 = (&DAT_004a8888)[param_1 * 9];
  *(undefined4 *)(DAT_004e6030 + 0x38 + iVar1 * 0xb0) = 0;
  *(undefined4 *)(DAT_004e6030 + 0x34 + iVar1 * 0xb0) = 1;
  return;
}


