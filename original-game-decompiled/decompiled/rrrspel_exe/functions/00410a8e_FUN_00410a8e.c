
/* ==== FUN_00410a8e @ 00410a8e ==== 
 * signature: float10 __stdcall FUN_00410a8e(void)
 * body: 00410a8e-00410ada
 */

float10 FUN_00410a8e(void)

{
  int iVar1;
  
  iVar1 = DAT_004dd324 * 0x12e;
  return ((float10)*(float *)(&DAT_0048a8ca + iVar1) *
         (float10)*(float *)(&DAT_0048a85e + iVar1) *
         (float10)*(float *)(&DAT_0048a892 + iVar1) *
         (float10)*(float *)(&DAT_0048a886 + iVar1) *
         (float10)*(float *)(&DAT_0048a86a + DAT_004a987c * 4 + iVar1)) /
         (float10)*(float *)(&DAT_0048a856 + iVar1);
}


