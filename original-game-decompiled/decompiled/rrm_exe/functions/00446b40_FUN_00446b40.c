
/* ==== FUN_00446b40 @ 00446b40 ==== 
 * signature: undefined __fastcall FUN_00446b40(void * param_1)
 * body: 00446b40-00446bb5
 */

void __fastcall FUN_00446b40(void *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if (((*(int *)((int)param_1 + 4) == 0) ||
      (cVar1 = *(char *)(*(int *)((int)param_1 + 4) + -1), cVar1 == '\0')) || (cVar1 == -1))
  goto LAB_00446ba8;
  uVar2 = *(uint *)((int)param_1 + 8);
  if (0xfffffffd < uVar2) {
    FUN_0044d5a1();
  }
  iVar3 = *(int *)((int)param_1 + 4);
  if (((iVar3 == 0) || (cVar1 = *(char *)(iVar3 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      if (iVar3 != 0) {
        FUN_00402700(param_1,0);
      }
      goto LAB_00446ba8;
    }
    if (uVar2 <= *(uint *)((int)param_1 + 0xc)) goto LAB_00446ba8;
  }
  else if (uVar2 == 0) {
    *(char *)(iVar3 + -1) = cVar1 + -1;
    *(undefined4 *)((int)param_1 + 4) = 0;
    *(undefined4 *)((int)param_1 + 8) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    goto LAB_00446ba8;
  }
  FUN_00401f00(uVar2);
LAB_00446ba8:
  if (*(int *)((int)param_1 + 4) != 0) {
    *(undefined1 *)(*(int *)((int)param_1 + 4) + -1) = 0xff;
  }
  return;
}


