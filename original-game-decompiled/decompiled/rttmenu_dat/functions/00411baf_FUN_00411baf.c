
/* ==== FUN_00411baf @ 00411baf ==== 
 * signature: int __cdecl FUN_00411baf(int param_1)
 * body: 00411baf-00411c4e
 */

int __cdecl FUN_00411baf(int param_1)

{
  int iVar1;
  POINT pt;
  BOOL BVar2;
  int *in_stack_ffffffd8;
  int iVar3;
  LONG local_20;
  LONG local_1c;
  RECT local_18;
  undefined4 local_8;
  
  FUN_00426480(&local_20,&local_1c,&local_8,in_stack_ffffffd8);
  iVar3 = 0;
  while( true ) {
    if (0x1ff < iVar3) {
      return -1;
    }
    iVar1 = *(int *)(param_1 + iVar3 * 0x10d);
    if (iVar1 == -1) break;
    if (*(int *)(DAT_004720a4 + 8 + iVar1 * 0x1c) == 4) {
      FUN_00411cec(&local_18.left,iVar1);
      pt.y = local_1c;
      pt.x = local_20;
      BVar2 = PtInRect(&local_18,pt);
      if (BVar2 != 0) {
        return iVar1;
      }
    }
    iVar3 = iVar3 + 1;
  }
  return -1;
}


