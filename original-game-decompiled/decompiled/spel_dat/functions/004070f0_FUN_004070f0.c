
/* ==== FUN_004070f0 @ 004070f0 ==== 
 * signature: undefined __stdcall FUN_004070f0(void)
 * body: 004070f0-004071b1
 */

void FUN_004070f0(void)

{
  undefined4 *this;
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar4 = 0;
  iVar2 = 0;
  puVar3 = &DAT_004c9f90;
  do {
    FUN_00401000((int)(puVar3 + 0x14));
    FUN_004022c0(puVar3 + -0x20,0,iVar4);
    FUN_00409140(puVar3,iVar4);
    *(undefined4 *)(DAT_004caca0 + 0x60 + iVar2) = 0;
    iVar5 = iVar4;
    this = FUN_004100c0();
    uVar1 = FUN_00410120(this,iVar5);
    *(undefined4 *)(puVar3 + 0x4c) = uVar1;
    FUN_00405730(*(int *)(puVar3 + -0x20),&local_8,&local_4);
    FUN_00406000(iVar4,local_8);
    puVar3 = puVar3 + 0xe1;
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 0x6c;
  } while ((int)puVar3 < 0x4ca233);
  iVar2 = 3;
  puVar3 = &DAT_004ca247;
  do {
    *(undefined4 *)(puVar3 + -0x34) = 0xffffffff;
    FUN_00401000((int)puVar3);
    FUN_00409140(puVar3 + -0x14,iVar2);
    puVar3 = puVar3 + 0xe1;
    iVar2 = iVar2 + 1;
  } while ((int)puVar3 < 0x4cacd3);
  FUN_00406d70();
  FUN_00406f70();
  FUN_00411630();
  return;
}


