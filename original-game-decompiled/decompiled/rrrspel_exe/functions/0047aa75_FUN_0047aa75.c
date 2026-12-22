
/* ==== FUN_0047aa75 @ 0047aa75 ==== 
 * signature: float10 __fastcall FUN_0047aa75(undefined4 param_1)
 * body: 0047aa75-0047aa8a
 */

float10 __fastcall FUN_0047aa75(undefined4 param_1)

{
  float10 fVar1;
  
  if ((char)param_1 != '\0') {
    fVar1 = (float10)3.141592653589793;
    if ((char)((uint)param_1 >> 8) != '\0') {
      fVar1 = -fVar1;
    }
    return fVar1;
  }
  fVar1 = FUN_004757e6();
  return fVar1;
}


