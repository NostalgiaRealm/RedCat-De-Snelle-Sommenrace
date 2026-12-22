
/* ==== FUN_00410ae0 @ 00410ae0 ==== 
 * signature: undefined __fastcall FUN_00410ae0(undefined4 * param_1)
 * body: 00410ae0-00410b84
 */

void __fastcall FUN_00410ae0(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  undefined4 *puVar4;
  
  FUN_00410eb0(param_1);
  puVar1 = (undefined1 *)FUN_00423cf0();
  FUN_00423ee0(puVar1);
  iVar2 = FUN_00423cf0();
  *(code **)(iVar2 + 0x24) = FUN_00410b90;
  iVar2 = FUN_00423cf0();
  *(code **)(iVar2 + 0x18) = FUN_00410ba0;
  iVar2 = FUN_00423cf0();
  *(code **)(iVar2 + 0x1c) = FUN_00410c50;
  iVar2 = FUN_00423cf0();
  *(code **)(iVar2 + 0x28) = FUN_00410cb0;
  iVar2 = FUN_0041b110();
  iVar2 = FUN_0041c330(iVar2);
  this = (void *)FUN_00423cf0();
  FUN_00423ef0(this,iVar2);
  iVar2 = FUN_00423cf0();
  FUN_00424390(iVar2);
  pcVar3 = (char *)FUN_00423cf0();
  FUN_004243f0(pcVar3);
  FUN_004262e6((byte *)s_Start_to_init_edu_screen_after_c_004655bc);
  FUN_0041ccc0();
  FUN_0041cd80();
  puVar4 = (undefined4 *)FUN_00425430();
  FUN_00425460(puVar4);
  FUN_0040f4f0();
  return;
}


