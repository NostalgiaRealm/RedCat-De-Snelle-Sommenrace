
/* ==== FUN_00421380 @ 00421380 ==== 
 * signature: undefined __cdecl FUN_00421380(undefined4 param_1)
 * body: 00421380-004213fc
 */

void __cdecl FUN_00421380(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  longlong lVar3;
  
  FUN_00430100();
  lVar3 = __ftol();
  iVar1 = *(int *)(DAT_005360cc + *(int *)(&DAT_004ae430 + (uint)(DAT_0050018a == 0) * 0x3f0) * 0xc)
  ;
  iVar2 = (iVar1 * (int)lVar3) / 100;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (iVar1 <= iVar2) {
    iVar2 = iVar1 + -1;
  }
  FUN_004228b0(param_1,0x36,iVar2,0,0,0,unaff_ESI);
  return;
}


