
/* ==== FUN_00409268 @ 00409268 ==== 
 * signature: uint __cdecl FUN_00409268(char * param_1, int * param_2)
 * body: 00409268-0040930a
 */

uint __cdecl FUN_00409268(char *param_1,int *param_2)

{
  bool bVar1;
  undefined4 in_EAX;
  size_t sVar2;
  undefined3 extraout_var;
  int iVar3;
  DWORD DVar4;
  undefined4 in_stack_fffffff0;
  uint uVar5;
  uint local_c;
  DWORD local_8;
  
  uVar5 = CONCAT31((int3)((uint)in_stack_fffffff0 >> 8),1);
  if (param_1 != (char *)0x0) {
    sVar2 = _strlen(param_1);
    in_EAX = 0;
    if (sVar2 != 0) {
      local_c = FUN_004299a0(param_1,(char *)0x0,uVar5);
      do {
        bVar1 = FUN_00428df0(local_c);
        if (CONCAT31(extraout_var,bVar1) == 0) {
LAB_004092e4:
          local_8 = GetTickCount();
          while( true ) {
            DVar4 = GetTickCount();
            if (999 < DVar4 - local_8) break;
            FUN_00412b80();
          }
          return CONCAT31((int3)(DVar4 - local_8 >> 8),(char)uVar5);
        }
        iVar3 = FUN_004127ea();
        if (iVar3 == 10000) {
          FUN_0041301f((int *)&local_c);
          uVar5 = 0;
          goto LAB_004092e4;
        }
        FUN_00412b80();
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 0x10))();
        }
      } while( true );
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),(char)uVar5);
}


