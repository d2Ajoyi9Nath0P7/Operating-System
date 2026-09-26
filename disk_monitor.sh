#!/bin/bash

echo "=== REAL-LIFE DISK SPACE MONITOR ==="

# df -h দিয়ে ডিস্কের ব্যবহার বের করা এবং মেইন রুটের (/) ইউসেজ পার্সেন্টেজ নেওয়া
USAGE=$(df -h / | awk 'NR==2 {print $5}' | sed 's/%//')

echo "Current Root Partition Disk Usage: $USAGE%"

# Condition: যদি ৮০০% বা ৮০% এর বেশি ভর্তি হয়ে যায়
if [ $USAGE -gt 80 ]; then
    echo "CRITICAL: Disk usage is above 80%! Clean up temporary files immediately."
else
    echo "HEALTHY: Plenty of storage available for system logging and updates."
fi

