
/* ==== FUN_00475cd2 @ 00475cd2 ==== 
 * signature: float10 __fastcall FUN_00475cd2(char param_1)
 * body: 00475cd2-00475cdb
 */

/* WARNING: Removing unreachable block (ram,0x00475cf1) */

float10 __fastcall FUN_00475cd2(char param_1)

{
  float10 in_ST0;
  float10 fVar1;
  
  fVar1 = (float10)fpatan(ABS(in_ST0),(float10)1);
  if (param_1 != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}


