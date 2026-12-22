
/* ==== FUN_00430e30 @ 00430e30 ==== 
 * signature: undefined __stdcall FUN_00430e30(void)
 * body: 00430e30-00430e58
 */

void FUN_00430e30(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_00495b78;
  do {
    FUN_004461a0(iVar2,*puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x495c50);
  FUN_004302f0();
  return;
}


