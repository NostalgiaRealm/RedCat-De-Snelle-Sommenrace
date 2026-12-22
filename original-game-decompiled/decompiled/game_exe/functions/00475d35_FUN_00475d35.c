
/* ==== FUN_00475d35 @ 00475d35 ==== 
 * signature: float10 __fastcall FUN_00475d35(undefined4 param_1)
 * body: 00475d35-00475d4a
 */

float10 __fastcall FUN_00475d35(undefined4 param_1)

{
  float10 fVar1;
  
  if ((char)param_1 != '\0') {
    fVar1 = (float10)3.141592653589793;
    if ((char)((uint)param_1 >> 8) != '\0') {
      fVar1 = -fVar1;
    }
    return fVar1;
  }
  fVar1 = FUN_00470aa6();
  return fVar1;
}


