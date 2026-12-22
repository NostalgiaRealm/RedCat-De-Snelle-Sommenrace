
/* ==== FUN_0041bf90 @ 0041bf90 ==== 
 * signature: undefined __stdcall FUN_0041bf90(void)
 * body: 0041bf90-0041c0c1
 */

void FUN_0041bf90(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  char local_20 [32];
  
  iVar3 = DAT_004cd154 * 0x160;
  FUN_0046d150((void *)(DAT_0050b4a0 + iVar3),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4),0,0x41a00000,0);
  iVar2 = *(int *)(DAT_0050ab1c + 0xc + *(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4) * 4);
  iVar1 = DAT_0050b428 + 0x24 + iVar2 * 0x984;
  FUN_0046ced0((void *)(DAT_0050b4a0 + iVar3),*(undefined4 *)(DAT_0050b428 + 0x24 + iVar2 * 0x984),
               *(float *)(iVar1 + 4) + 40.0,*(undefined4 *)(iVar1 + 8),unaff_ESI);
  FUN_0046d200(iVar3 + DAT_0050b4a0);
  FUN_0041a710(5);
  if ((-1 < DAT_005005e8) && (DAT_005005e8 < 4)) {
    FUN_0048fe9b(local_20,0x1d,&DAT_004ab3c0);
  }
  FUN_00472c80(&DAT_005006f0,0xffffffff);
  FUN_00436700(local_20,1,unaff_ESI);
  return;
}


