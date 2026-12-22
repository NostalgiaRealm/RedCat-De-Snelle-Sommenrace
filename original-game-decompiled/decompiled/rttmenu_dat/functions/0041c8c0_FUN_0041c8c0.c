
/* ==== FUN_0041c8c0 @ 0041c8c0 ==== 
 * signature: undefined4 __stdcall FUN_0041c8c0(void)
 * body: 0041c8c0-0041c992
 */

undefined4 FUN_0041c8c0(void)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  puVar1 = FUN_004222cf();
  *(code **)(puVar1 + 0x18) = FUN_0041c993;
  *(code **)(puVar1 + 0x1c) = FUN_0041c9de;
  *(code **)(puVar1 + 0x20) = FUN_0041c9f2;
  *(code **)(puVar1 + 0x24) = FUN_0041cae6;
  puVar1 = FUN_004222cf();
  FUN_00422517(puVar1);
  iVar2 = __strcmpi(&DAT_00471b20,s_Einstein_004603d8);
  if (iVar2 == 0) {
    pcVar3 = FUN_004222cf();
    FUN_00422548(pcVar3);
  }
  else {
    FUN_00423b10((byte *)s__s__d____Group_open__d_00460414);
    uVar4 = DAT_00471b61;
    puVar1 = FUN_004222cf();
    FUN_00422593(puVar1,uVar4);
    FUN_00423b10((byte *)s__s__d____Done_open_group__d_0046045c);
  }
  puVar1 = FUN_004222cf();
  FUN_004229b5(puVar1);
  pcVar3 = FUN_004222cf();
  FUN_00422a36(pcVar3);
  return 1;
}


