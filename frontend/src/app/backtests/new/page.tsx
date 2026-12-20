// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
import NewBacktest from "@/features/backtest/components/NewBacktest";
import { auth } from "@clerk/nextjs/server";

export default async function NewBacktestPage() {
  await auth.protect();
  return <NewBacktest />;
}