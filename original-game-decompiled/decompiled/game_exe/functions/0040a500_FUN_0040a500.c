
/* ==== FUN_0040a500 @ 0040a500 ==== 
 * signature: undefined __stdcall FUN_0040a500(void)
 * body: 0040a500-0040a5b0
 */

void FUN_0040a500(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int local_8;
  int local_4;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    FUN_004011f0((int)&DAT_004a0a5c + iVar2);
    FUN_00403740((int *)((int)&DAT_004a0a28 + iVar2),0);
    FUN_0040bdc0(&DAT_004a0a48 + iVar2,iVar1);
    *(undefined4 *)(DAT_004a1080 + 0x60 + iVar2) = 0;
    FUN_00409000(*(int *)((int)&DAT_004a0a28 + iVar2),&local_8,&local_4);
    FUN_00409910(iVar1,local_8);
    iVar2 = iVar2 + 0x6c;
    iVar1 = iVar1 + 1;
  } while (iVar2 < 0x144);
  iVar1 = 3;
  puVar3 = &DAT_004a0ba0;
  do {
    *(undefined4 *)(puVar3 + -0x34) = 0xffffffff;
    FUN_004011f0((int)puVar3);
    FUN_0040bdc0(puVar3 + -0x14,iVar1);
    puVar3 = puVar3 + 0x6c;
    iVar1 = iVar1 + 1;
  } while ((int)puVar3 < 0x4a10b0);
  FUN_0040a2b0();
  FUN_0040a350();
  FUN_00414760();
  FUN_0040ed20();
  return;
}


