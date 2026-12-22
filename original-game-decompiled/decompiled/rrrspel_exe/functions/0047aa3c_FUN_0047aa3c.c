
/* ==== FUN_0047aa3c @ 0047aa3c ==== 
 * signature: undefined4 __stdcall FUN_0047aa3c(void)
 * body: 0047aa3c-0047aa6b
 */

undefined4 FUN_0047aa3c(void)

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
  FUN_00475886();
  return extraout_EAX;
}


