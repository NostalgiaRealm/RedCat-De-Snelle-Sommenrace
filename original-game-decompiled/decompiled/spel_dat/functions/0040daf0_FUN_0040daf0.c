
/* ==== FUN_0040daf0 @ 0040daf0 ==== 
 * signature: undefined __cdecl FUN_0040daf0(int param_1)
 * body: 0040daf0-0040db30
 */

void __cdecl FUN_0040daf0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)&DAT_004c9f74 + param_1 * 0xe1);
  if ((iVar1 != 9) && (iVar1 != 0x1b)) {
    *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 0x1b;
    (&DAT_004ca009)[param_1 * 0xe1] = 1;
    iVar1 = FUN_0040e630(param_1);
    *(int *)(&DAT_004ca022 + param_1 * 0xe1) = iVar1;
  }
  return;
}


