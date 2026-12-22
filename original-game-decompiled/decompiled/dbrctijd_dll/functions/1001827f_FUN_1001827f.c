
/* ==== FUN_1001827f @ 1001827f ==== 
 * signature: int __stdcall FUN_1001827f(void)
 * body: 1001827f-1001832c
 */

int FUN_1001827f(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_1000e5ac();
  uVar1 = *(uint *)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffec;
  if (uVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_100154d8((void *)(extraout_ECX + 4),uVar1);
    if (iVar3 == 0) {
      iVar3 = FUN_100154d8((void *)(extraout_ECX + 0x20),uVar1);
      if (iVar3 == 0) {
        puVar4 = FUN_10015663(FUN_10018b16);
        *(undefined4 *)(unaff_EBP + -4) = 0;
        *(undefined **)(unaff_EBP + 8) = puVar4;
        iVar3 = FUN_10015615();
        if (iVar3 == 0) {
          FUN_100152b8();
        }
        piVar5 = FUN_1001550b((void *)(extraout_ECX + 0x20),uVar1);
        puVar4 = *(undefined **)(unaff_EBP + 8);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *piVar5 = iVar3;
        FUN_10015663(puVar4);
        iVar2 = *(int *)(extraout_ECX + 0x40);
        *(uint *)(iVar2 + iVar3) = uVar1;
        if (*(int *)(extraout_ECX + 0x44) == 2) {
          *(uint *)(iVar2 + iVar3 + 4) = uVar1;
        }
      }
      else {
        iVar2 = *(int *)(extraout_ECX + 0x40);
        *(uint *)(iVar2 + iVar3) = uVar1;
        if (*(int *)(extraout_ECX + 0x44) == 2) {
          *(uint *)(iVar2 + iVar3 + 4) = uVar1;
        }
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar3;
}


