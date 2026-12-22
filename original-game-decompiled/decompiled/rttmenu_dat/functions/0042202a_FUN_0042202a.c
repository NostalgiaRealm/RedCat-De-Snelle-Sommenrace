
/* ==== FUN_0042202a @ 0042202a ==== 
 * signature: undefined __stdcall FUN_0042202a(void)
 * body: 0042202a-00422128
 */

void FUN_0042202a(void)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [16];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a311;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00423b10((byte *)s__s__d____Enter_CEncyclopedia__On_0046292c);
  puVar2 = FUN_004222cf();
  if (*(int *)(puVar2 + 0x18) != 0) {
    FUN_00408460(local_20,local_24);
    local_8 = 0;
    FUN_00423b10((byte *)s__s__d____Firing_OnQueryGameName_0046299c);
    puVar2 = local_20;
    puVar3 = FUN_004222cf();
    cVar1 = (**(code **)(puVar3 + 0x18))(puVar2);
    if (cVar1 != '\0') {
      puVar2 = local_20;
      puVar3 = FUN_004222cf();
      FUN_00422ac1(puVar3,(int)puVar2);
    }
    FUN_00423b10((byte *)s__s__d____Done_firing_OnQueryGame_004629f8);
    local_8 = 0xffffffff;
    FUN_00408490(local_20);
  }
  FUN_00423b10((byte *)s__s__d____Installing_buttons_00462a58);
  puVar2 = FUN_004222cf();
  FUN_00421aca((int)puVar2);
  FUN_00423b10((byte *)s__s__d____Leave_CEncyclopedia__On_00462ab0);
  ExceptionList = local_10;
  return;
}


