
/* ==== FUN_00438040 @ 00438040 ==== 
 * signature: basic_string<char,std::char_traits<char>,std::allocator<char>_> * __cdecl FUN_00438040(basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_2, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_3)
 * body: 00438040-0043819e
 */

/* WARNING: Removing unreachable block (ram,0x0043806c) */

basic_string<char,std::char_traits<char>,std::allocator<char>_> * __cdecl
FUN_00438040(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *this;
  int iVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar8;
  undefined4 *puVar9;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    uVar2 = *(uint *)(param_2 + -0xc);
    pbVar8 = param_2 + -0x14;
    this = param_3 + -0x14;
    if (this == pbVar8) {
      if (*(uint *)(param_3 + -0xc) < uVar2) {
        FUN_004485ec();
      }
      FUN_0041e490(this);
      iVar3 = *(int *)(param_3 + -0xc) - uVar2;
      iVar7 = -1;
      if (iVar3 != -1) {
        iVar7 = iVar3;
      }
      if (iVar7 != 0) {
        FUN_0043fba0((undefined4 *)(uVar2 + *(int *)(param_3 + -0x10)),
                     (undefined4 *)((int)(uVar2 + *(int *)(param_3 + -0x10)) + iVar7),iVar3 - iVar7)
        ;
        iVar3 = *(int *)(param_3 + -0xc);
        uVar4 = FUN_004086e0(this,iVar3 - iVar7,'\0');
        if ((char)uVar4 != '\0') {
          FUN_00408690(this,iVar3 - iVar7);
        }
      }
      FUN_0041e490(this);
    }
    else {
      if (uVar2 != 0) {
        puVar5 = *(undefined4 **)(param_2 + -0x10);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = &DAT_0044c440;
        }
        if (*(byte *)((int)puVar5 + -1) < 0xfe) {
          iVar7 = *(int *)(param_3 + -0x10);
          if (iVar7 != 0) {
            cVar1 = *(char *)(iVar7 + -1);
            if ((cVar1 == '\0') || (cVar1 == -1)) {
              FUN_0043eed0((char *)(iVar7 + -1));
            }
            else {
              *(char *)(iVar7 + -1) = cVar1 + -1;
            }
          }
          *(undefined4 *)(param_3 + -0x10) = 0;
          *(undefined4 *)(param_3 + -0xc) = 0;
          *(undefined4 *)(param_3 + -8) = 0;
          puVar5 = *(undefined4 **)(param_2 + -0x10);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = &DAT_0044c440;
          }
          *(undefined4 **)(param_3 + -0x10) = puVar5;
          *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
          *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
          *(char *)((int)puVar5 + -1) = *(char *)((int)puVar5 + -1) + '\x01';
          goto LAB_00438180;
        }
      }
      uVar4 = FUN_004086e0(this,uVar2,'\x01');
      if ((char)uVar4 != '\0') {
        puVar5 = *(undefined4 **)(param_2 + -0x10);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = &DAT_0044c440;
        }
        puVar9 = *(undefined4 **)(param_3 + -0x10);
        for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        *(uint *)(param_3 + -0xc) = uVar2;
        *(undefined1 *)(*(int *)(param_3 + -0x10) + uVar2) = 0;
      }
    }
LAB_00438180:
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = this;
    param_2 = pbVar8;
    if (pbVar8 == param_1) {
      return this;
    }
  } while( true );
}


