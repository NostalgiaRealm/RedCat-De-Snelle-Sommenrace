
/* ==== FUN_0040f880 @ 0040f880 ==== 
 * signature: undefined __cdecl FUN_0040f880(int param_1)
 * body: 0040f880-0040f8d0
 */

void __cdecl FUN_0040f880(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_0040f1d0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),
                       (float *)(&DAT_004c9fed + param_1 * 0xe1));
  iVar1 = (int)lVar2;
  if ((-10 < iVar1) && (iVar1 < 10)) {
    FUN_0040f970(param_1);
    return;
  }
  if (iVar1 < 0) {
    FUN_0040f910(param_1);
    return;
  }
  FUN_0040f940(param_1);
  return;
}


