
/* ==== FUN_00452e39 @ 00452e39 ==== 
 * signature: undefined4 __cdecl FUN_00452e39(undefined4 param_1, int param_2)
 * body: 00452e39-00452f07
 */

undefined4 __cdecl FUN_00452e39(undefined4 param_1,int param_2)

{
  int *piVar1;
  POINT pt;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  undefined4 *puVar5;
  int *local_1c;
  undefined1 local_18 [4];
  LONG local_14;
  LONG LStack_10;
  undefined1 auStack_c [12];
  
  FUN_0048b9a0(local_18,&local_14,&local_1c,unaff_EDI);
  iVar4 = 0;
  puVar5 = (undefined4 *)(param_2 + 4);
  do {
    piVar1 = (int *)puVar5[-1];
    if (piVar1 == (int *)0xffffffff) {
      return 0xffffffff;
    }
    if (*(char *)(puVar5 + 1) != '\0') {
      iVar2 = FUN_0048d680((int)piVar1);
      if (iVar2 != 4) {
        return 0xffffffff;
      }
      FUN_00452af0(auStack_c,piVar1);
      pt.y = LStack_10;
      pt.x = local_14;
      BVar3 = PtInRect((RECT *)auStack_c,pt);
      if (BVar3 == 0) {
        FUN_00452ca0(param_1,(int)piVar1,*puVar5,0,(int)auStack_c,unaff_ESI);
      }
      else {
        FUN_00452ca0(param_1,(int)piVar1,*puVar5,1,(int)auStack_c,unaff_ESI);
        local_1c = piVar1;
      }
    }
    iVar4 = iVar4 + 1;
    puVar5 = (undefined4 *)((int)puVar5 + 9);
  } while (iVar4 < 0x200);
  return 0xffffffff;
}


