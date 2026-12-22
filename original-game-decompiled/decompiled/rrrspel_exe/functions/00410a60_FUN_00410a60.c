
/* ==== FUN_00410a60 @ 00410a60 ==== 
 * signature: float10 __stdcall FUN_00410a60(void)
 * body: 00410a60-00410a8d
 */

float10 FUN_00410a60(void)

{
  int iVar1;
  
  iVar1 = DAT_004dd324 * 0x12e;
  return (float10)*(float *)(&DAT_0048a806 + iVar1) * (float10)0.5 *
         (float10)*(float *)(&DAT_0048a8d6 + iVar1) * (float10)*(float *)(&DAT_0048a842 + iVar1);
}


