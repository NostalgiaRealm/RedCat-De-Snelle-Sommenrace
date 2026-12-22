
/* ==== FUN_0040a5d0 @ 0040a5d0 ==== 
 * signature: undefined __stdcall FUN_0040a5d0(void)
 * body: 0040a5d0-0040a680
 */

void FUN_0040a5d0(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int local_8;
  int local_4;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    FUN_004011f0((int)&DAT_004a819c + iVar2);
    FUN_004037c0((int *)((int)&DAT_004a8168 + iVar2),0);
    FUN_0040bec0(&DAT_004a8188 + iVar2,iVar1);
    *(undefined4 *)(DAT_004a87c0 + 0x60 + iVar2) = 0;
    FUN_004090c0(*(int *)((int)&DAT_004a8168 + iVar2),&local_8,&local_4);
    FUN_004099e0(iVar1,local_8);
    iVar2 = iVar2 + 0x6c;
    iVar1 = iVar1 + 1;
  } while (iVar2 < 0x144);
  iVar1 = 3;
  puVar3 = &DAT_004a82e0;
  do {
    *(undefined4 *)(puVar3 + -0x34) = 0xffffffff;
    FUN_004011f0((int)puVar3);
    FUN_0040bec0(puVar3 + -0x14,iVar1);
    puVar3 = puVar3 + 0x6c;
    iVar1 = iVar1 + 1;
  } while ((int)puVar3 < 0x4a87f0);
  FUN_0040a380();
  FUN_0040a420();
  FUN_00414a60();
  FUN_0040eed0();
  return;
}


