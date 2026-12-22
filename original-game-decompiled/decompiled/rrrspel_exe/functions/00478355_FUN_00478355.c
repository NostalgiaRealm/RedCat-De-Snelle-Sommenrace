
/* ==== FUN_00478355 @ 00478355 ==== 
 * signature: float10 __stdcall FUN_00478355(void)
 * body: 00478355-00478386
 */

float10 FUN_00478355(void)

{
  int iVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  double local_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x478365;
  iVar1 = FUN_00478390((double)in_ST1,(double)in_ST0,local_78);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_00475899();
    return fVar2;
  }
  return (float10)local_78[0];
}


