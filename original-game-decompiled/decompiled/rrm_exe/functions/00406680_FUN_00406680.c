
/* ==== FUN_00406680 @ 00406680 ==== 
 * signature: undefined4 __thiscall FUN_00406680(void * this, int param_1, char param_2)
 * body: 00406680-004066c4
 */

undefined4 __thiscall FUN_00406680(void *this,int param_1,char param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)this = 0;
  if (param_2 == '\0') {
    FUN_004262e6((byte *)s_Rebuild_screen___00464220);
    *(code **)(param_1 + 0x4d) = FUN_00406530;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  uVar1 = FUN_004262e6((byte *)s_Refresh_screen___00464208);
  *(code **)(param_1 + 0x4d) = FUN_00406590;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


