
/* ==== FUN_00473615 @ 00473615 ==== 
 * signature: float10 __stdcall FUN_00473615(void)
 * body: 00473615-00473646
 */

float10 FUN_00473615(void)

{
  int iVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  double local_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x473625;
  iVar1 = FUN_00473650((double)in_ST1,(double)in_ST0,local_78);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_00470b59();
    return fVar2;
  }
  return (float10)local_78[0];
}


