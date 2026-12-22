
/* ==== FUN_00412310 @ 00412310 ==== 
 * signature: undefined __cdecl FUN_00412310(int param_1, int param_2)
 * body: 00412310-004123fc
 */

void __cdecl FUN_00412310(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int unaff_EDI;
  uint uVar7;
  bool bVar8;
  int *piVar9;
  int iVar10;
  int local_4;
  
  if (1 < param_1) {
    bVar8 = DAT_005001de == 0;
  }
  else {
    bVar8 = DAT_005001de != 0;
  }
  uVar7 = (uint)(1 < param_1);
  uVar3 = FUN_0048fc95();
  uVar2 = *(undefined4 *)(&DAT_004a8314 + ((int)uVar3 % 0xc) * 8);
  piVar4 = (int *)(((DAT_005001a2 + param_2 * -3) - DAT_005001a6) - 5);
  uVar3 = FUN_00468310((uint)piVar4);
  piVar9 = &local_4;
  FUN_00407580(piVar9,&param_1,piVar4);
  iVar5 = FUN_00415540(param_1,uVar3,0,uVar7,(uint)bVar8,FUN_004110b0,FUN_0042fb30,2,-1,(int)piVar9)
  ;
  iVar10 = 0;
  iVar6 = FUN_00467d60(uVar3,0,uVar7,0);
  FUN_00403cc0(iVar5,uVar2,iVar6,iVar10,unaff_EDI,unaff_ESI);
  FUN_004077b0(iVar5,local_4,0,uVar7,0);
  *(undefined4 *)(iVar5 * 0xc4 + 0x3c + DAT_00509728) = 0;
  puVar1 = (uint *)(iVar5 * 0xc4 + 4 + DAT_00509728);
  *puVar1 = *puVar1 | 3;
  return;
}


