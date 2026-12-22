
/* ==== FUN_00402320 @ 00402320 ==== 
 * signature: ulonglong __cdecl FUN_00402320(int param_1)
 * body: 00402320-00402369
 */

ulonglong __cdecl FUN_00402320(int param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined4 extraout_EDX;
  ulonglong uVar4;
  
  fVar1 = *(float *)(&DAT_004a8170 + param_1 * 0x6c);
  iVar2 = *(int *)((int)fVar1 * 0xb0 + 0x20 + DAT_004e6030);
  bVar3 = FUN_00401fb0(param_1);
  uVar4 = CONCAT44(extraout_EDX,CONCAT31(extraout_var,bVar3));
  if (CONCAT31(extraout_var,bVar3) == 0) {
    uVar4 = FUN_0040cc20(fVar1,iVar2);
    if ((int)uVar4 == 1) {
      return uVar4;
    }
  }
  return uVar4 & 0xffffffff00000000;
}


