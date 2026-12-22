
/* ==== FUN_0041ff00 @ 0041ff00 ==== 
 * signature: undefined __stdcall FUN_0041ff00(void)
 * body: 0041ff00-0041ff45
 */

void FUN_0041ff00(void)

{
  int iVar1;
  
  iVar1 = FUN_004265d0();
  if (*(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89) == 0) {
    FUN_0041f480(iVar1);
    FUN_0041fd80(iVar1);
    return;
  }
  FUN_0041f770(iVar1);
  FUN_0041fd80(iVar1);
  return;
}


