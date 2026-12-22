
/* ==== FUN_00452d7c @ 00452d7c ==== 
 * signature: int * __cdecl FUN_00452d7c(int param_1)
 * body: 00452d7c-00452e38
 */

int * __cdecl FUN_00452d7c(int param_1)

{
  int *piVar1;
  POINT pt;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  int *piVar5;
  int *unaff_EDI;
  undefined4 *puVar6;
  LONG LVar7;
  undefined4 local_1c;
  undefined1 local_18 [4];
  LONG local_14;
  LONG LStack_10;
  undefined1 auStack_c [12];
  
  piVar5 = (int *)0xffffffff;
  FUN_0048b9a0(local_18,&local_14,&local_1c,unaff_EDI);
  iVar4 = 0;
  puVar6 = (undefined4 *)(param_1 + 4);
  while( true ) {
    piVar1 = (int *)puVar6[-1];
    if (piVar1 == (int *)0xffffffff) {
      return piVar5;
    }
    iVar2 = FUN_0048d680((int)piVar1);
    if (iVar2 != 4) break;
    FUN_00452af0(auStack_c,piVar1);
    pt.y = LStack_10;
    pt.x = local_14;
    LVar7 = LStack_10;
    BVar3 = PtInRect((RECT *)auStack_c,pt);
    if (BVar3 == 0) {
      FUN_00452b90(1,piVar1,*puVar6,0,LVar7);
    }
    else {
      FUN_00452b90(1,piVar1,*puVar6,1,LVar7);
      piVar5 = piVar1;
    }
    iVar4 = iVar4 + 1;
    puVar6 = (undefined4 *)((int)puVar6 + 9);
    if (0x1ff < iVar4) {
      return piVar5;
    }
  }
  FUN_00483530((byte *)s_AnimFocusButton___only_areabutto_004bca70);
  return (int *)0xffffffff;
}


