
/* ==== FUN_00430e80 @ 00430e80 ==== 
 * signature: undefined __cdecl FUN_00430e80(int param_1)
 * body: 00430e80-00430ed8
 */

void __cdecl FUN_00430e80(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_004e6030 + param_1 * 0xb0;
  if ((DAT_00495b70 < DAT_004dd32c) && (*(int *)(iVar1 + 0x1c) < *(int *)(iVar1 + 0x18))) {
    FUN_0042ee10(s_FLITS_00495f94,0);
    FUN_0041c430(0,FUN_0041b410,FUN_0041b490,FUN_0041b450);
  }
  return;
}


