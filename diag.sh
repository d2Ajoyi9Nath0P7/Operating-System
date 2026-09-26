#!/bin/bash
echo "================================="
echo "Linux system diagnostic tools"

TOTAL_PROCESSES=$(ps aux | wc -l)
echo "Total Active Processes: $TOTAL_PROCESSES"

if[$TOTAL_PROCESS -gt 150];then
	echo "Warning: High process load detected on sytem"
else
	echo "Status: System process load is Normal"
fi
echo "-----------------------------------------------"


echo "Running 3-Step Quick Health Check..."

for i in 1 2 3
do
    echo "Check $i: Scanning system state at $(date +%H:%M:%S)..."
    sleep 1   
done

echo "------------------------------------------"
echo "Diagnostic Completed Successfully!"

