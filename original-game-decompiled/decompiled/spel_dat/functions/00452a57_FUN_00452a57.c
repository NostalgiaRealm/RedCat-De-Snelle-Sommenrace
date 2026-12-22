
/* ==== FUN_00452a57 @ 00452a57 ==== 
 * signature: int * __cdecl FUN_00452a57(undefined4 * param_1)
 * body: 00452a57-00452aea
 */

int * __cdecl FUN_00452a57(undefined4 *param_1)

{
  int *piVar1;
  POINT pt;
  BOOL BVar2;
  int iVar3;
  int *unaff_EDI;
  undefined4 local_1c;
  LONG local_18;
  LONG local_14;
  RECT local_10;
  
  FUN_0048b9a0(&local_18,&local_14,&local_1c,unaff_EDI);
  iVar3 = 0;
  do {
    piVar1 = (int *)*param_1;
    if (piVar1 == (int *)0xffffffff) {
      return (int *)0xffffffff;
    }
    if (*(int *)(DAT_00509020 + 8 + (int)piVar1 * 0x1c) == 4) {
      FUN_00452af0(&local_10,piVar1);
      pt.y = local_14;
      pt.x = local_18;
      BVar2 = PtInRect(&local_10,pt);
      if (BVar2 != 0) {
        return piVar1;
      }
    }
    iVar3 = iVar3 + 1;
    param_1 = (undefined4 *)((int)param_1 + 9);
  } while (iVar3 < 0x200);
  return (int *)0xffffffff;
}


