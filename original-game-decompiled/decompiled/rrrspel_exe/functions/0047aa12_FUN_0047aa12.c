
/* ==== FUN_0047aa12 @ 0047aa12 ==== 
 * signature: float10 __fastcall FUN_0047aa12(char param_1)
 * body: 0047aa12-0047aa1b
 */

/* WARNING: Removing unreachable block (ram,0x0047aa31) */

float10 __fastcall FUN_0047aa12(char param_1)

{
  float10 in_ST0;
  float10 fVar1;
  
  fVar1 = (float10)fpatan(ABS(in_ST0),(float10)1);
  if (param_1 != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}


