
/* ==== FUN_0041bce0 @ 0041bce0 ==== 
 * signature: undefined __stdcall FUN_0041bce0(void)
 * body: 0041bce0-0041bde7
 */

void FUN_0041bce0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_EDI;
  
  iVar5 = DAT_004cd158 * 0x160;
  FUN_0046d150((void *)(DAT_0050b4a0 + iVar5),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4),0,0x41a00000,0);
  puVar1 = (undefined4 *)
           (DAT_0050b428 + 0x24 +
           *(int *)(DAT_0050ab1c + 4 + *(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4) * 4) *
           0x984);
  uVar2 = *puVar1;
  fVar3 = (float)puVar1[1];
  uVar4 = puVar1[2];
  if (*(int *)(iVar5 + DAT_0050b4a0 + 0x70) != 0) {
    FUN_0046d120(iVar5 + DAT_0050b4a0);
  }
  FUN_0046ced0((void *)(iVar5 + DAT_0050b4a0),uVar2,fVar3 + 20.0,uVar4,unaff_EDI);
  FUN_0046d200(DAT_0050b4a0 + iVar5);
  FUN_0041a710(6);
  return;
}


