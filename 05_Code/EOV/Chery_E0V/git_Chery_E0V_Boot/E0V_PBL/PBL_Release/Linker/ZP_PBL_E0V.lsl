#include "MemoryLayout.h"
#include "DynamicSeed.h"
#define FILL_MASK   (0x00)
#define __QUOTE_ME2(x) #x
#define __QUOTE_ME(x) __QUOTE_ME2(x)
#define CPULSL_FILE __QUOTE_ME(__CPU__.lsl)
 
#define INTTAB0 (0xA000D000)
/* trap tab is on the reset address of BTV (cached area) */
#define IFXTRAPTAB (0x8000CF00) /* this is the default address (only cached area) of BTV after reset */

#include "userdef16x_tc0.lsl"
#define PMU_PFLASH0 0x80004000
#define CPU0_PMI_PSPR 0x70100000
// 100 bytes of DSPR is reserved for sbst_tc0_dspr
#define CPU0_DMI_DSPR 0x70000100
 
section_layout :tc0:linear
{
  "_lc_u_trap_tab" = (IFXTRAPTAB);
  "_lc_u_trap_tab_tc0" = (IFXTRAPTAB);

              // trapvector table for CPU0
  group (ordered, contiguous, align = 1<<5, run_addr=(IFXTRAPTAB),fill=FILL_MASK)
  {
    select ".text.CPU0_TRAP_HANDLER_CODE_ROM";
  }
  
     group  (run_addr=DYN_SIG_1ST_BEGIN,ordered)
  {
    struct "DYN_SIG_1ST_BEGIN"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ DYN_SIG_1ST_BEGIN : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_1ST_BEGIN : 4;
    }
  }
  
   group  (run_addr=DYN_SIG_1ST_END,ordered)
  {
    struct "DYN_SIG_1ST_END"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ DYN_SIG_1ST_END : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_1ST_END : 4;
    }
  }
  
   group  (run_addr=DYN_SIG_2ST_BEGIN,ordered)
  {
    struct "DYN_SIG_2ST_BEGIN"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ DYN_SIG_2ST_BEGIN : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_2ST_BEGIN : 4;
    }
  }
  
  group  (run_addr=DYN_SIG_2ST_END,ordered)
  {
    struct "DYN_SIG_2ST_END"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ DYN_SIG_2ST_END : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_2ST_END : 4;
    }
  }
  
  group  (run_addr=DYN_SIG_3ST_BEGIN,ordered)
  {
    struct "DYN_SIG_3ST_BEGIN"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ DYN_SIG_3ST_BEGIN : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_3ST_BEGIN : 4;
    }
  }
  
  group  (run_addr=DYN_SIG_3ST_END,ordered)
  {
    struct "DYN_SIG_3ST_END"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ DYN_SIG_3ST_END : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_3ST_END : 4;
    }
  }
  
  group  (run_addr=DYN_SIG_4ST_BEGIN,ordered)
  {
    struct "DYN_SIG_4ST_BEGIN"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ DYN_SIG_4ST_BEGIN : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_4ST_BEGIN : 4;
    }
  }
  
  group  (run_addr=DYN_SIG_4ST_END,ordered)
  {
    struct "DYN_SIG_4ST_END"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ DYN_SIG_4ST_END : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_4ST_END : 4;
    }
  }
  
  group  (run_addr=DYN_SIG_5ST_BEGIN,ordered)
  {
    struct "DYN_SIG_5ST_BEGIN"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ DYN_SIG_5ST_BEGIN : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_5ST_BEGIN : 4;
    }
  }
  
  group  (run_addr=DYN_SIG_5ST_END,ordered)
  {
    struct "DYN_SIG_5ST_END"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ DYN_SIG_5ST_END : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_5ST_END : 4;
    }
  }
  #ifndef CBOOT_FACTOR_GEN_MODE
  #error "CBOOT_FACTOR_GEN_MODE not define"
  #endif
  #if(CBOOT_FACTOR_GEN_MODE == 1)
   group  (run_addr=CBOOTSIMSIG_BEGIN,ordered)
  {
    struct "CBOOTSIMSIG_BEGIN"
    {
        SIG_VALID_MASK   : 4;
        SIG_VALID_MASK ^ CBOOTSIMSIG_BEGIN : 4;
        DYNAMICSEED_MASK : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_1ST_BEGIN : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_2ST_BEGIN : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_3ST_BEGIN : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_4ST_BEGIN : 4;
        DYNAMICSEED_MASK ^ DYN_SIG_5ST_BEGIN : 4;
        
    }
  }
  #else
     group  (run_addr=CBOOTSIMSIG_BEGIN,ordered)
  {
    struct "CBOOTSIMSIG_BEGIN"
    {
        0xFFFFFFFF   : 4;
        0xFFFFFFFF : 4;
        0xFFFFFFFF : 4;
        0xFFFFFFFF : 4;
        0xFFFFFFFF : 4;
        0xFFFFFFFF : 4;
        0xFFFFFFFF : 4;
        0xFFFFFFFF : 4;
        
    }
  }
  
  #endif
  #if(CBOOT_RUN_ALONE == 1)
   group  (run_addr=0x80000000,ordered)
  {
    struct "BMHD0"
    {
        RESET   : 4;
        0xB3590168   : 4;
        0x80000000+8   : 4;
        0x80000000+15   : 4;
        checksum(crc32w,0x80000000+8,0x80000000+16)   : 4;
        ~checksum(crc32w,0x80000000+8,0x80000000+16)   : 4;
        checksum(crc32w,0x80000000,0x80000000+0x18)   : 4;
        ~checksum(crc32w,0x80000000,0x80000000+0x18)   : 4;
    }
  }
  #else
     group  (run_addr=0x80000000,ordered)
  {
    struct "BMHD0"
    {
        0xFFFFFFFF   : 4;
        0xFFFFFFFF   : 4;
        0xFFFFFFFF   : 4;
        0xFFFFFFFF   : 4;
        0xFFFFFFFF   : 4;
       	0xFFFFFFFF   : 4;
        0xFFFFFFFF   : 4;
        0xFFFFFFFF   : 4;
    }
  }
  #endif
  
  group Boot_BlockId ( ordered,contiguous,run_addr = BOOT_BLOCKID_ADDR,fill=FILL_MASK)
  {
    select ".rodata.*.Boot_BlockID";
  }  

  group CMAC_Key ( ordered,contiguous,run_addr = 0xA0013000,fill=FILL_MASK)
  {
    select ".rodata.*.CMAC_Key";
  }


  
  group CBootVersion ( ordered,contiguous,run_addr = 0xA0013F80,fill=FILL_MASK)
  {
    select ".rodata.*.CBootVersion";
  }
  
  //     group ECU_Product_Date ( ordered,contiguous,run_addr = 0xA0013FC0,fill=FILL_MASK)
  // {
  //   select ".rodata.*.ECU_Product_Date";
  // }  
    group Pulic_Key_Modulus ( ordered,contiguous,run_addr = Boot_Pubkey_ADDR,fill=FILL_MASK)
  {
    select ".rodata.*.Pulic_Key_Modulus";
  }

  group Boot_PflashDID ( ordered,contiguous,run_addr = Boot_PflashDID_ADDR,fill=FILL_MASK)
  {
    select ".rodata.*.Boot_Block";
  //  select ".rodata.*.CBT_Version";
  } 

  group SBL_SIGNATURE ( ordered,contiguous,run_addr = 0x70100E00,fill=FILL_MASK)
  {
    select ".bss.*.SBL_SIGNATURE";
  } 

  group APP_SIGNATURE ( ordered,contiguous,run_addr = 0x70100F00,fill=FILL_MASK)
  {
    select ".bss.*.APP_SIGNATURE";
  } 

}


section_setup mpe:tc0:linear
{
  modify input (space = mpe:tc0:linear, attributes = +w)
  {
    select "(.text.FLSLOADERRAMCODE*)";
  }
}

section_layout mpe:tc0:linear
{
  group FLSLOADER_CODE ( ordered,contiguous,nocopy,run_addr = MEMLAY_FBL_FLS_DRV_RAM_ADDR+96,fill=FILL_MASK)
  {
    select "(.text.FLSLOADERRAMCODE*)";
  }
  "_size_fls" =sizeof(group:FLSLOADER_CODE);
}

section_setup mpe:tc0:linear
{
  modify input (space = mpe:tc0:linear, attributes = +w)
  {
    select "(.rodata.FLSLOADER_RAM_32BITRODATA*)";
    select "(.rodata.FL_SBL_DID*)";
  }
}

section_setup mpe:tc0:linear
{
  modify input (space = mpe:tc0:linear, attributes = +sp)
  {
    select "*.FBL_APP_NOCLEAR_RAM.*";
  }
}

section_layout mpe:tc0:linear
{
    /* Not Clear RAM Region    */
  group FBL_JumpAppFlag (ordered,contiguous,attributes = rwsp, run_addr=MEMLAY_FBLJUMPAPP_FLAG_ADDR)
  {
        select "*.FBL_APP_NOCLEAR_RAM.JUMPFLAG";
  }
  group FBL_AppRequestUpdateSig (ordered,attributes = rwsp, run_addr=MEMLAY_APP_FBL_SWAP_RAM_ADDR)
  {
        select "*.FBL_APP_NOCLEAR_RAM.APPREQSIG";
  }
}

section_layout mpe:tc0:linear
{
  group FLSLOADER_RODATA ( ordered,nocopy,run_addr = MEMLAY_FBL_FLS_DRV_RAM_ADDR)
  {
    select "(.rodata.FLSLOADER_RAM_32BITRODATA*)";
  }

  group DIDVALUE ( ordered,nocopy,run_addr = 0x70100D00)
  {
    select "(.rodata.FL_SBL_DID*)";
  }
}


section_layout mpe:tc0:linear
{
  group  (ordered,contiguous,run_addr=0x80009760,fill=FILL_MASK)
  {
    select ".text.*.Mcal_ResetENDINIT";
    select ".text.*.Mcal_SetENDINIT";
  }
  group  (ordered,run_addr=mem:mpe:pflash0/cached,fill=FILL_MASK)
  {
    select ".rodata*";
  }
}

section_layout mpe:tc0:linear
{
  group Mbeltls_lib ( ordered,run_addr = mem:mpe:pflash0_Mbedtls/cached,fill=FILL_MASK)
  {
    select ".(text|rodata).base64.*";
    select ".(text|rodata).bignum.*";
    select ".(text|rodata).bignum_core.*";
    select ".(text|rodata).bignum_mod.*";
    select ".(text|rodata).bignum_mod_raw.*";
    select ".(text|rodata).ssl_cache.*";
    select ".(text|rodata).ssl_ciphersuites.*";
    select ".(text|rodata).ssl_client.*";
    select ".(text|rodata).ssl_cookie.*";
    select ".(text|rodata).ssl_debug_helpers_generated.*";
    select ".(text|rodata).ssl_msg.*";
    select ".(text|rodata).ssl_ticket.*";
    select ".(text|rodata).ssl_tls.*";
    select ".(text|rodata).ssl_tls12_client.*";
    select ".(text|rodata).ssl_tls12_server.*";
    select ".(text|rodata).ssl_tls13_client.*";
    select ".(text|rodata).ssl_tls13_generic.*";
    select ".(text|rodata).ssl_tls13_keys.*";
    select ".(text|rodata).ssl_tls13_server.*";
    select ".(text|rodata).x509.*";
    select ".(text|rodata).x509write.*";
    select ".(text|rodata).x509write_crt.*";
    select ".(text|rodata).x509write_csr.*";
    select ".(text|rodata).x509_create.*";
    select ".(text|rodata).x509_crl.*";
    select ".(text|rodata).x509_crt.*";
    select ".(text|rodata).x509_csr.*";
    select ".(text|rodata).error.*";
    select ".(text|rodata).gcm.*";
    select ".(text|rodata).hkdf.*";
    select ".(text|rodata).hmac_drbg.*";
    select ".(text|rodata).lmots.*";
    select ".(text|rodata).lms.*";
    select ".(text|rodata).md.*";
    select ".(text|rodata).md5.*";
    select ".(text|rodata).memory_buffer_alloc.*";
    select ".(text|rodata).mps_reader.*";
    select ".(text|rodata).mps_trace.*";
    select ".(text|rodata).net_sockets.*";
    select ".(text|rodata).nist_kw.*";
    select ".(text|rodata).aes.*";
    select ".(text|rodata).aesce.*";
    select ".(text|rodata).aesni.*";

    select ".(text|rodata).psa_crypto_mac.*";
    select ".(text|rodata).cipher.*";
    select ".(text|rodata).cipher_wrap.*";
    select ".(text|rodata).entropy.*";
    select ".(text|rodata).entropy_poll.*";

    select ".(text|rodata).psa_crypto_aead.*";
    select ".(text|rodata).psa_crypto_cipher.*";
    select ".(text|rodata).psa_crypto_client.*";
    select ".(text|rodata).psa_crypto_driver_wrappers_no_static.*";
    select ".(text|rodata).psa_crypto_ecp.*";
    select ".(text|rodata).psa_crypto_ffdh.*";
    select ".(text|rodata).psa_crypto_hash.*";

    select ".(text|rodata).psa_crypto_pake.*";
    select ".(text|rodata).psa_crypto_rsa.*";
    select ".(text|rodata).psa_crypto_se.*";
    select ".(text|rodata).psa_crypto_slot_management.*";
    select ".(text|rodata).psa_crypto_storage.*";
    select ".(text|rodata).psa_its_file.*";
    select ".(text|rodata).psa_util.*";
    select ".(text|rodata).ripemd160.*";
    select ".(text|rodata).rsa.*";
    select ".(text|rodata).rsa_alt_helpers.*";
    select ".(text|rodata).sha1.*";
    select ".(text|rodata).sha256.*";
    select ".(text|rodata).sha3.*";
    select ".(text|rodata).sha512.*";
    select ".(text|rodata).threading.*";
    select ".(text|rodata).timing.*";
    select ".(text|rodata).version.*";
    select ".(text|rodata).version_features.*";


    select ".(text|rodata).aria.*";
    select ".(text|rodata).asn1parse.*";
    select ".(text|rodata).asn1write.*";
    select ".(text|rodata).block_cipher.*";
    select ".(text|rodata).camellia.*";
    select ".(text|rodata).ccm.*";
    select ".(text|rodata).chacha20.*";
    select ".(text|rodata).chachapoly.*";
    
    select ".(text|rodata).cmac.*";
    select ".(text|rodata).constant_time.*";
    select ".(text|rodata).ctr_drbg.*";
    select ".(text|rodata).debug.*";
    select ".(text|rodata).des.*";
    select ".(text|rodata).dhm.*";
    select ".(text|rodata).ecdh.*";
    select ".(text|rodata).ecdsa.*";
    select ".(text|rodata).ecjpake.*";
    select ".(text|rodata).ecp.*";
    select ".(text|rodata).ecp_curves.*";
    select ".(text|rodata).ecp_curves_new.*";
    
    select ".(text|rodata).oid.*";
    select ".(text|rodata).p256-m_driver_entrypoints.*";
    select ".(text|rodata).padlock.*";
    select ".(text|rodata).pem.*";
    select ".(text|rodata).pk.*";
    select ".(text|rodata).pkcs12.*";
    select ".(text|rodata).pkcs5.*";
    select ".(text|rodata).pkcs7.*";
    select ".(text|rodata).pkparse.*";
    select ".(text|rodata).pkwrite.*";
    select ".(text|rodata).pk_ecc.*";
    select ".(text|rodata).pk_wrap.*";
    select ".(text|rodata).platform.*";
    select ".(text|rodata).platform_util.*";
    select ".(text|rodata).poly1305.*";
    select ".(text|rodata).psa_crypto.*";
  }
  

}

section_layout mpe:tc0:linear
{
  select ".text.libc.reset";
  group CPU0_PRIVATE_CODE (ordered,run_addr=mem:mpe:pflash0/cached,fill=FILL_MASK)
  {
    select ".text.*";
  }
}

section_layout :tc0:abs18
{
  group NEAR_SECTION_16K (ordered, run_addr = 0x70001000, align = 4)
  {
    select "(.zbss.DEFAULT_RAM_FAST_32BIT)";
  }
}

section_layout :tc0:linear
{
  group  (ordered, align = 64, attributes=rw, run_addr=(0x70000000)) 
          reserved "sbst_tc0_dspr" (size = 0x100);                
  group  (ordered, align = 64, attributes=rw, run_addr=(0x70100000)) 
          reserved "sbst_tc0_pspr" (size = 0x40);                
}


section_layout mpe:tc0:abs18
{
  group DEFAULT_ZBSS (ordered, run_addr=mem:mpe:dspr0/non_shared)
  {
    select "(.zbss*)";
  }

  group Mbeltls_lib_ZRODATA (ordered, run_addr = mem:mpe:pflash0/cached, align = 4)
  {
    select "(.zrodata.*)";
  }

}

section_layout mpe:tc0:linear
{
  group DEFAULT_SECTION (ordered, run_addr=mem:mpe:dspr0/non_shared)
  {
    select "(.data*)";
    select "(.zdata*)";
    select "(.bss*)";
  }
}

section_layout :tc0:linear
{
  group( run_addr = mem:mpe:dspr0/non_shared,align = 8, ordered ) stack "ustack_tc0" (size = (USTACK_TC0));
  group( run_addr = mem:mpe:dspr0/non_shared,align = 8, ordered ) stack "istack_tc0" (size = (ISTACK_TC0));
}
