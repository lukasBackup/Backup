Link from proxmox helper scripts
# passthrough

Find your disk

ls -n /dev/disk/by-id/

Then make sure you find the right

Lsblk

The name would propperly be something like:

Nvme01...

Take the id of it from the find disk command

Then locate the id of the server mine was 110 and run this command on the proxmox shell

qm set 110 -scsi1 /dev/disk/by-id/nvme-X16_Plus_SSD_2TB_TWSC202506290213_1