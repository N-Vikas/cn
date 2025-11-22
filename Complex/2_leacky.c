#include <stdio.h>

int main()
{
    int bsize, rate, n, i, bucket = 0, pkt[20];
    printf("Bucket size: ");
    scanf("%d", &bsize);
    printf("Output rate: ");
    scanf("%d", &rate);
    printf("No. of packets: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Packet[%d] size: ", i + 1);
        scanf("%d", &pkt[i]);
    }

    printf("\n--- Leaky Bucket Simulation ---\n");
    for (i = 0; i < n; i++)
    {
        bucket += pkt[i];
        if (bucket > bsize)
        {
            printf("\n\nOverflow! Dropped %d packets.\n", bucket - bsize);
            bucket = bsize;
        }
        int sent = (bucket >= rate) ? rate : bucket;
        bucket -= sent;
        printf("\nTime %d: In=%d, Sent=%d, Left=%d", i + 1, pkt[i], sent, bucket);
    }

    while (bucket > 0)
    {
        int sent = (bucket >= rate) ? rate : bucket;
        bucket -= sent;
        printf("\nSending remaining: Sent=%d, Left=%d", sent, bucket);
    }

    printf("\n--- Transmission Complete ---\n");
    return 0;
}
