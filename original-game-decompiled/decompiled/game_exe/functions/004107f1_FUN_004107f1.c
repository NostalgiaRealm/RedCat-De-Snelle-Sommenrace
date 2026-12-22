
/* ==== FUN_004107f1 @ 004107f1 ==== 
 * signature: float10 __stdcall FUN_004107f1(void)
 * body: 004107f1-00410847
 */

float10 FUN_004107f1(void)

{
  int iVar1;
  
  iVar1 = DAT_004d5bec * 0x12a;
  return ((float10)*(float *)(&DAT_0048383a + iVar1) *
         (float10)*(float *)(&DAT_004837ce + iVar1) *
         (float10)*(float *)(&DAT_004837f6 + iVar1) *
         (float10)*(float *)(&DAT_00483802 + iVar1) *
         (float10)*(float *)(&DAT_004837da + DAT_004a213c * 4 + iVar1)) /
         (float10)*(float *)(&DAT_004837c6 + iVar1);
}


