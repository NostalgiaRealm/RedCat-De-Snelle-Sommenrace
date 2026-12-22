
/* ==== FUN_0041c180 @ 0041c180 ==== 
 * signature: undefined __fastcall FUN_0041c180(int param_1)
 * body: 0041c180-0041c22b
 */

void __fastcall FUN_0041c180(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined1 uVar4;
  
  FUN_00429520((uint *)s_Settings_ini_0046510c);
  iVar1 = FUN_0042969a(s_Game_Settings_00466b4c,&DAT_00466c00);
  iVar2 = FUN_00415b60();
  iVar2 = FUN_00418910(iVar2);
  if (iVar2 == 4) {
    FUN_004262e6((byte *)s_Debriefing_Started__Skip_new_che_00466bd8);
    *(undefined1 *)(param_1 + 0x28) = 0;
    uVar4 = 0;
    pvVar3 = (void *)FUN_00415b60();
    FUN_0041a600(pvVar3,uVar4);
    return;
  }
  if ((iVar1 == 1) || (*(int *)(param_1 + 0x74) == 0)) {
    FUN_004262e6((byte *)s_Player_new__00466bb4);
    *(undefined1 *)(param_1 + 0x28) = 1;
    uVar4 = 1;
  }
  else {
    FUN_004262e6((byte *)s_Player_not_new__00466bc4);
    *(undefined1 *)(param_1 + 0x28) = 0;
    uVar4 = 0;
  }
  pvVar3 = (void *)FUN_00415b60();
  FUN_0041a600(pvVar3,uVar4);
  FUN_00429647(s_Game_Settings_00466b4c,&DAT_00466c00,0);
  return;
}


