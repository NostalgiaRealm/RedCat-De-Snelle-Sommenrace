
/* ==== FUN_00475cfc @ 00475cfc ==== 
 * signature: undefined4 __stdcall FUN_00475cfc(void)
 * body: 00475cfc-00475d2b
 */

undefined4 FUN_00475cfc(void)

{
  float10 fVar1;
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar2;
  
  fVar2 = ((float10)1 + ABS(in_ST0)) * ((float10)1 - ABS(in_ST0));
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
       (ushort)(fVar2 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) == 0) {
    return in_EAX;
  }
  FUN_00470b46();
  return extraout_EAX;
}


