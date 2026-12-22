
/* ==== FUN_00420400 @ 00420400 ==== 
 * signature: undefined __stdcall FUN_00420400(void)
 * body: 00420400-00420445
 */

void FUN_00420400(void)

{
  int iVar1;
  
  iVar1 = FUN_00426b60();
  if (*(int *)((int)&DAT_004dc334 + DAT_004dcf0c * 0x89) == 0) {
    FUN_0041f980(iVar1);
    FUN_00420280(iVar1);
    return;
  }
  FUN_0041fc70(iVar1);
  FUN_00420280(iVar1);
  return;
}


