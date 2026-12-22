
/* ==== FUN_0042d779 @ 0042d779 ==== 
 * signature: undefined __fastcall FUN_0042d779(undefined4 param_1, int param_2)
 * body: 0042d779-0042d77b
 */

void __fastcall FUN_0042d779(undefined4 param_1,int param_2)

{
  undefined3 uVar1;
  int iVar2;
  char cVar3;
  undefined4 in_EAX;
  int *piVar4;
  byte bVar6;
  int *piVar5;
  int *piVar7;
  byte bVar8;
  int unaff_EBX;
  int unaff_EBP;
  
  uVar1 = (undefined3)((uint)in_EAX >> 8);
  bVar6 = (byte)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x2a) = *(char *)(unaff_EBX + -0x2a) + bVar6;
  bVar8 = (byte)((uint)unaff_EBX >> 8);
  piVar5 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar6 + bVar8,(char)param_1));
  cVar3 = -CARRY1(bVar6,bVar8);
  piVar7 = (int *)(param_2 + 3);
  *(char *)CONCAT31(uVar1,cVar3) = *(char *)CONCAT31(uVar1,cVar3) + cVar3;
  cVar3 = cVar3 + *(char *)piVar7 + (char)*piVar5 + *(char *)piVar7 + *(char *)piVar7 +
          *(char *)piVar7 + *(char *)piVar7 + *(char *)piVar7 + *(char *)piVar7 + *(char *)piVar7 +
          *(char *)piVar7 + *(char *)piVar7 + *(char *)piVar7 + (char)*piVar5;
  iVar2 = CONCAT31(uVar1,cVar3);
  *piVar5 = *piVar5 + iVar2;
  *piVar5 = *piVar5 + iVar2;
  *piVar7 = *piVar7 + iVar2;
  cVar3 = cVar3 + *(char *)piVar7 + (char)*piVar5;
  iVar2 = CONCAT31(uVar1,cVar3);
  piVar4 = (int *)(iVar2 + 0x2944a190);
  *piVar4 = *piVar4 + (int)piVar7;
  *(char *)(unaff_EBP + -0x5e988b40) = *(char *)(unaff_EBP + -0x5e988b40) + cVar3 + -1;
  piVar4 = (int *)(iVar2 + -2);
  *piVar4 = *piVar4 - (int)piVar5;
  if (piVar4 != (int *)0x0) {
    DAT_00482948 = 0;
    (**(code **)(*DAT_0048293c + 0x20))(DAT_0048293c);
    (**(code **)(*DAT_0048293c + 8))(DAT_0048293c);
  }
  if (DAT_0048294c != 0) {
    DAT_0048294c = 0;
    (**(code **)(*DAT_00482838 + 0x20))(DAT_00482838);
    (**(code **)(*DAT_00482838 + 8))(DAT_00482838);
  }
  (**(code **)(*DAT_00482940 + 8))(DAT_00482940);
  DAT_00482944 = 0;
  return;
}


