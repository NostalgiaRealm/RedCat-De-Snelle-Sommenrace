
/* ==== FUN_004107c0 @ 004107c0 ==== 
 * signature: float10 __stdcall FUN_004107c0(void)
 * body: 004107c0-004107f0
 */

float10 FUN_004107c0(void)

{
  int iVar1;
  
  iVar1 = DAT_004d5bec * 0x12a;
  return (float10)*(float *)(&DAT_00483776 + iVar1) * (float10)0.5 *
         (float10)*(float *)(&DAT_00483846 + iVar1) * (float10)*(float *)(&DAT_004837b2 + iVar1);
}


